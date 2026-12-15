
# ESP32 Automatic Light Control System

## Project Overview
This project demonstrates an automatic lighting
system using an ESP32 microcontroller and an LDR
(Photoresistor) sensor.

The system detects the surrounding light intensity
and automatically controls an LED.

## Objective
To read environmental light intensity using an LDR
sensor and control an output device based on the
sensor readings.

## Components Used
- ESP32 DevKit V1
- LDR / Photoresistor sensor module
- LED
- 220 Ohm resistor
- Wokwi simulator

## Pin Connections

| Component | ESP32 Pin |
|-----------|-----------|
| LDR VCC   | 3V3       |
| LDR GND   | GND       |
| LDR AO    | GPIO 34   |
| LED       | GPIO 25   |

## Working Principle
1. The LDR detects environmental light.
2. ESP32 reads analog sensor values.
3. If the environment becomes dark,
   the LED switches ON.
4. If sufficient light is detected,
   the LED switches OFF.

## Sampling Interval
The sensor is read every 500 milliseconds.

## Software Used
- Arduino C++
- Wokwi ESP32 Simulator
- GitHub

## Simulation
Wokwi Project: ADD_YOUR_WOKWI_LINK_HERE

## Project Files
- sketch.ino: ESP32 source code
- diagram.json: Circuit wiring configuration
- images/: Project screenshots

## Expected Result
The LED automatically responds to changing
environmental light conditions.

## Author
Vighnesh Achpal

## Internship
UpStartInterns - Task 01
