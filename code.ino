```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned long prevmillis=0;
const unsigned long time=500;
void setup()
{
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("ADC value: ");
  lcd.setCursor(0, 1);
  lcd.print("L. percent.: ");
}

void loop()
{
  int value=analogRead(A0);
  int percentage=map(value, 0, 1023, 0, 100);
  if(percentage<=45){
   digitalWrite(9, HIGH);
  }
  else{
   digitalWrite(9, LOW);
  }
  if(millis()-prevmillis>=time){
    lcd.setCursor(11, 0);
    lcd.print("      ");
    lcd.setCursor(11, 0);
    lcd.print(value);
    lcd.setCursor(13, 1);
    lcd.print("   ");
    lcd.setCursor(13, 1);
    lcd.print(percentage);
    lcd.print("%");
  prevmillis=millis();
  }
}
```
