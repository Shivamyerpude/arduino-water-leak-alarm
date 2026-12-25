# Water Leak Alarm

Sound a piezo when water reaches a leak sensor.

## What you need

An Arduino Uno R3 or classic ATmega328P Nano, a USB cable, jumper wires, and the parts listed in the wiring table.

## Wiring

Disconnect USB power before wiring. Join all grounds. For parts marked rated supply, check your module's voltage and confirm its signal is compatible with the Arduino.

| Part or pin | Arduino connection |
|---|---|
| Analog water sensor SIG | A0 |
| Analog water sensor VCC | Rated supply |
| Analog water sensor GND | GND |
| Passive piezo + and - | D8 and GND |

## Upload and test

Download `water_leak_alarm.ino` into a folder named `water_leak_alarm`. Open the sketch in Arduino IDE, select your board and port, and click **Upload**.

Use a sensor whose analog reading increases when wet. Open Serial Monitor at 9600 baud and compare a dry reading with one taken after placing a few drops on the sensing area. Set the two thresholds between the measured values. Wipe the plate dry to reset the alarm. Keep the Arduino and wiring raised above the sensing area and use a USB power source in a dry location. This is a hobby build and can miss leaks, especially when the sensor is poorly placed or corroded.

## License

MIT. See [LICENSE](LICENSE).


