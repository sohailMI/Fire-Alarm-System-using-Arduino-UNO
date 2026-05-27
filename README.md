# Fire Alarm System using Arduino

This project is a Fire Alarm System built using Arduino UNO, MQ-2 Gas Sensor, and TMP36 Temperature Sensor.

## Features

- Detects smoke/gas leakage
- Detects high temperature
- Activates buzzer alarm
- LED indication for fire alert

## Components Used

- Arduino UNO
- MQ-2 Gas Sensor
- TMP36 Temperature Sensor
- Piezo Buzzer
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires

## Circuit Diagram

Add your Tinkercad circuit screenshot here.

## Working Principle

The system continuously monitors:

- Gas concentration using MQ-2
- Temperature using TMP36

If gas or temperature exceeds threshold values:
- LED turns ON
- Buzzer sounds alarm

## Arduino Code

The code is available in:

```text
code/fire_alarm_system.ino
