#include <Arduino.h>
#include "DHT.h"

#define DHTPIN 4        // chân DATA nối vào GPIO4
#define DHTTYPE DHT11   // chọn DHT11 hoặc DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  Serial.println("Đang đọc dữ liệu từ DHT11...");
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Lỗi khi đọc từ DHT11!");
    return;
  }

  Serial.print("Nhiệt độ: ");
  Serial.print(t);
  Serial.print(" °C  |  Độ ẩm: ");
  Serial.print(h);
  Serial.println(" %");

  delay(2000);
}