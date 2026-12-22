#include <LiquidCrystal.h>
#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT22
// initialize the library with the numbers of the interface pins
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);
DHT dht(DHTPIN, DHTTYPE);
void setup() {
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  dht.begin();
}

void loop() {
  delay(500);
  // set the cursor to column 0, line 1
  // (note: line 1 is the second row, since counting begins with 0):
  lcd.setCursor(0, 0);
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  lcd.write("Temp: ");
  lcd.print(t);
  lcd.write(" C");
  lcd.setCursor(0, 1);
  lcd.write("Humidity: ");
  lcd.print(h);
  lcd.write(" %");
}


