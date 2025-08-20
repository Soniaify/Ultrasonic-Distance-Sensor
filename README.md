# Ultrasonic Sensor Distance Measurement with Arduino

This project uses an **HC-SR04 Ultrasonic Sensor** with an **Arduino** to measure the distance of nearby objects.  
It works by sending ultrasonic pulses and calculating the time it takes for the echo to return, then converting that into distance in centimeters.

## Features
- Measures distance using ultrasonic waves
- Displays distance via the Serial Monitor
- Simple and beginner-friendly code
- Can be extended for robotics and obstacle detection projects

## Components Required
- Arduino Uno / Nano / Mega
- HC-SR04 Ultrasonic Sensor
- Jumper wires
- Breadboard (optional)

## Code
The main code is inside [`Ultrasonic_sensor.ino`](Ultrasonic_sensor.ino).  
Upload it to your Arduino board using the Arduino IDE.

## Circuit Connections
- VCC → 5V on Arduino  
- GND → GND on Arduino  
- TRIG → Digital Pin 9  
- ECHO → Digital Pin 10  

*(Modify pins in code if needed)*

## How to Run
1. Connect the ultrasonic sensor to your Arduino as shown above.
2. Open the Arduino IDE and upload the `Ultrasonic_sensor.ino` code.
3. Open the **Serial Monitor** (set baud rate to `9600`).
4. Move an object in front of the sensor and observe the distance readings.

## Future Improvements
  - Add LCD display to show distance
  - Trigger buzzer/LED when an object is too close
  - Use in autonomous robot navigation

## Installation
Clone this repository:
```bash
git clone https://github.com/Soniaify/ultrasonic_sensor.git
Then open Ultrasonic_sensor.ino in Arduino IDE.
Trigger buzzer/LED when an object is too close

Use in autonomous robot navigation
