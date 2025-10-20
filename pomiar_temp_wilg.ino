#include <DHT.h>
#define DHTTYPE DHT11 
#define DHTPIN 2

DHT dht(DHTPIN, DHTTYPE);

float wilgotnosc;
float temperatura;

void setup() 
{
  Serial.begin(9600);
  dht.begin();
}

void loop() 
{
  wilgotnosc = dht.readHumidity();
  temperatura = dht.readTemperature();

  Serial.print("Wilgotność: ");
  Serial.print(wilgotnosc);
  Serial.print(" %\t");
  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println(" *C");

  delay(3000);
}
