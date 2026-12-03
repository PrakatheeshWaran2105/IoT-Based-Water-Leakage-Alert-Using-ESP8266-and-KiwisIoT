# IoT-Based-Water-Leakage-Alert-Using-ESP8266-and-KiwisIoT
The IoT-Based Water Leakage Alert system is designed to detect unwanted water leakage in homes, industries, buildings and water storage areas.
# IoT-Based Water Leakage Alert Using ESP8266 and KiwisIoT

## About the Project

The IoT-Based Water Leakage Alert system is designed to detect unwanted water leakage in homes, industries, buildings and water storage areas.

This project uses a water leakage sensor connected to a NodeMCU ESP8266. When water is detected, the ESP8266 processes the sensor output and sends the leakage status to the KiwisIoT platform through Wi-Fi.

A buzzer and LED provide local alerts, while the KiwisIoT dashboard allows users to monitor the leakage condition remotely.

## Components Used

- NodeMCU ESP8266
- Water Leakage Sensor
- Red LED
- Green LED
- Buzzer
- 220Ω Resistors
- Jumper Wires
- USB Cable

## Circuit Connections

### Water Leakage Sensor

| Sensor Pin | ESP8266 Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| AO | A0 (analog module) |
| DO | Suitable digital GPIO (digital module) |

Connect only the output available on your sensor module. Do not connect both AO and DO unless your module provides both and your program uses them.

### Alert Components

| Component | ESP8266 Pin |
|---|---|
| Red LED | D5 |
| Green LED | D6 |
| Buzzer | D7 |

Use a 220Ω resistor in series with each LED. Check buzzer current requirements and use a driver transistor if necessary.

## Step-by-Step Setup

### Step 1: Assemble the Hardware

Connect the water leakage sensor to the NodeMCU ESP8266. Place the sensing area near the pipe, tank or floor where water leakage needs to be detected.

Connect the LEDs and buzzer to the corresponding GPIO pins.

### Step 2: Configure Arduino IDE

Install Arduino IDE and configure the ESP8266 board package.

Select the NodeMCU ESP8266 board and the correct COM port.

### Step 3: Configure Wi-Fi Credentials

Enter your Wi-Fi network name and password in the Arduino program.

This allows the ESP8266 to connect to the internet.

### Step 4: Configure KiwisIoT

Create a KiwisIoT dashboard and configure a data channel for the leakage status.

The ESP8266 sends the sensor status to the dashboard using the KiwisIoT library.

### Step 5: Upload the Code

Connect the NodeMCU to your computer using a USB cable and upload the Arduino program.

Check the Serial Monitor to verify sensor readings and Wi-Fi connectivity.

### Step 6: Test the Sensor

Carefully expose the sensing area to a small amount of water.

Observe the sensor output and confirm that the ESP8266 detects the change.

### Step 7: Verify the Alert

When water is detected:

- Red LED turns ON.
- Buzzer activates.
- Leakage status is sent to KiwisIoT.

When the sensor is dry, the system returns to normal status.

### Step 8: Monitor the Dashboard

Open the KiwisIoT dashboard to view the current leakage status and sensor readings.

## Working Principle

1. The water leakage sensor monitors its sensing surface.
2. Water contact changes the sensor output.
3. ESP8266 reads the sensor signal.
4. The controller identifies the leakage condition.
5. The LED and buzzer provide an alert.
6. The leakage information is transmitted through Wi-Fi.
7. KiwisIoT displays the updated status on the dashboard.

## Features

- Automatic water leakage detection
- Real-time monitoring
- Local LED and buzzer alerts
- Wi-Fi connectivity
- KiwisIoT dashboard integration
- Simple hardware implementation

## Applications

- Smart homes
- Industrial pipelines
- Water storage systems
- Server rooms
- Laboratories
- Commercial buildings



## Conclusion

This project demonstrates how IoT technology can help detect water leakage and notify users. The combination of NodeMCU ESP8266, a water leakage sensor and KiwisIoT provides a practical solution for local alerts and remote monitoring.

project Link:https://www.hackster.io/prakatheesh2105/iot-based-water-leakage-alert-using-esp8266-and-kiwisiot-328346

Learn More
Explore KiwisIoT to connect your hardware, monitor sensor data and build your own IoT dashboards.

👉 https://kiwisiot.in/

