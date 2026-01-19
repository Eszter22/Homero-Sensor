#include <OneWire.h>
#include <DallasTemperature.h>

#define ONE_WIRE_BUS 2   
#define LED_PIN 13       

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  pinMode(LED_PIN, OUTPUT);
  sensors.begin();
  Serial.begin(9600);
}

void loop() {
  sensors.requestTemperatures();
  float tempC = sensors.getTempCByIndex(0);

  Serial.print("Homerseklet: ");
  Serial.print(tempC);
  Serial.println(" °C");

  if (tempC < 0) {
    digitalWrite(LED_PIN, HIGH); 
  } else {
    digitalWrite(LED_PIN, LOW);  
  }

  delay(1000);
}