#include <LiquidCrystal.h>

LiquidCrystal lcd(8 , 9 , 4 , 5 , 6 , 7);

void setup() {
  // put your setup code here, to run once:
  lcd.begin(16 , 2);
  lcd.print("  ARDUINO TIMER");

}

void loop() {
  // put your main code here, to run repeatedly:
  lcd.setCursor(0 , 1);

  unsigned long totalSeconds = millis() / 1000;
    int second = totalSeconds % 60;
    int minute = (totalSeconds / 60) % 60;
    int hour = (totalSeconds / 3600) % 24;

  String time = "      " + String(hour) + ":" + String(minute) + ":" + String(second);


  lcd.print(time);

}
