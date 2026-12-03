
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

// WiFi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_DASHBOARD_TOPIC_ID";

// KiwisIoT Object
KiwisIoT kiwisiot(ssid, password, topic);

// Pin Configuration
#define WATER_SENSOR A0
#define RED_LED D5
#define GREEN_LED D6
#define BUZZER D7

// Sensor Thresholds
// Adjust after checking Serial Monitor readings
#define LEAK_THRESHOLD 500
#define DRY_THRESHOLD 400

// Variables
int waterValue = 0;
bool leakDetected = false;

unsigned long lastSendTime = 0;
const unsigned long SEND_INTERVAL = 2000;

void setup() {

  Serial.begin(115200);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(BUZZER, LOW);

  Serial.println();
  Serial.println("Smart Water Leakage Alert");
  Serial.println("Connecting to KiwisIoT...");

  kiwisiot.begin();

}

void loop() {

  kiwisiot.run();

  // Read Water Sensor
  waterValue = analogRead(WATER_SENSOR);

  // Print Sensor Reading
  Serial.print("Water Sensor Value: ");
  Serial.println(waterValue);

  // Leakage Detection with Hysteresis
  if (!leakDetected && waterValue >= LEAK_THRESHOLD) {
    leakDetected = true;
    Serial.println("ALERT: WATER LEAKAGE DETECTED!");
  }

  else if (leakDetected && waterValue <= DRY_THRESHOLD) {
    leakDetected = false;
    Serial.println("Water Condition: NORMAL");
  }

  // Control Alert System
  if (leakDetected) {

    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(BUZZER, HIGH);

  }

  else {

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(BUZZER, LOW);

  }

  // Send Data to KiwisIoT
  if (millis() - lastSendTime >= SEND_INTERVAL) {

    lastSendTime = millis();

    // Channel 0: Sensor Reading
    kiwisiot.send("0", waterValue);

    // Channel 1: Leakage Status (0 = Normal, 1 = Leak)
    kiwisiot.send("1", leakDetected ? 1 : 0);

    // Channel 2: Status Text
    if (leakDetected) {
      kiwisiot.send("2", "LEAK DETECTED");
    }
    else {
      kiwisiot.send("2", "NORMAL");
    }

    Serial.println("KiwisIoT Data Updated");

  }

  delay(100);

}
