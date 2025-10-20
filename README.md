# 🌡️ Temperature and Humidity Measurement with DHT11 (Arduino)

This project reads **temperature** and **humidity** values from a **DHT11 sensor** using an Arduino board.  
It displays real-time data in the **Serial Monitor** every 3 seconds.

---

## 🧠 Description

The **DHT11** sensor measures:
- **Humidity** (in %)  
- **Temperature** (in °C)

The Arduino uses the **DHT library** to read sensor data via a single digital pin and outputs the values through the serial interface.

---

## ⚙️ Hardware Requirements

- Arduino UNO / Nano or compatible board  
- DHT11 sensor module  
- 10 kΩ pull-up resistor (if using a raw DHT11 sensor without a breakout board)  
- Jumper wires  

---

## 🔌 Connections

| Component | Arduino Pin | Description |
|------------|--------------|-------------|
| DHT11 signal pin | D2 | Data pin (sensor output) |
| DHT11 VCC | 5V | Power supply |
| DHT11 GND | GND | Ground |

> 💡 If your DHT11 is a module (with 3 or 4 pins), it likely already includes the pull-up resistor on the data line.

---

## 💻 Code Overview

```cpp
#include <DHT.h>
#define DHTTYPE DHT11
#define DHTPIN 2

DHT dht(DHTPIN, DHTTYPE);

float humidity;
float temperature;

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  humidity = dht.readHumidity();
  temperature = dht.readTemperature();

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" %\t");
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" *C");

  delay(3000);
}
