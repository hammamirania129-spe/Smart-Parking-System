// Reconstructed from internship report screenshots.
// Missing exit logic and cropped braces restored; hardware testing required.
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>
Servo servor1, servor2;
LiquidCrystal_I2C lcd(0x27,16,2);
int IN=5, OUT=2, p1=4, p2=3, p3=6, p4=11, p5=12;
int led1=13, led2=A0, led3=A1, led4=A2, led5=A3;
int buzzer=7;
int ENTER, EXIT;
int cars=5, x=1, y=1, vehiclesEntered=0, maxCars=5;
void setup() {
  Serial.begin(9600);
  lcd.begin();
  lcd.backlight();
  lcd.setCursor(4,0);
  lcd.print("WELCOME!");
  servor1.attach(8); servor1.write(90);
  servor2.attach(9); servor2.write(90);
  pinMode(IN,INPUT); pinMode(OUT,INPUT);
  pinMode(p1,INPUT); pinMode(p2,INPUT); pinMode(p3,INPUT);
  pinMode(p4,INPUT); pinMode(p5,INPUT);
  pinMode(buzzer,OUTPUT);
  pinMode(led1,OUTPUT); pinMode(led2,OUTPUT); pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT); pinMode(led5,OUTPUT);
}
void loop() {
  // Shortened labels to fit the original 16x2 display.
  lcd.setCursor(0,0); lcd.print("Vehicles: "); lcd.print(vehiclesEntered); lcd.print("     ");
  lcd.setCursor(0,1);
  if (cars == 0) lcd.print("No places left  ");
  else { lcd.print("places left :"); lcd.print(cars); lcd.print("  "); }
  ENTER=digitalRead(IN); EXIT=digitalRead(OUT);
  if (ENTER == LOW && x == 1) {
    if (cars != 0 && vehiclesEntered < maxCars) {
      servor1.write(180); vehiclesEntered++; cars--;
    }
    if (vehiclesEntered >= maxCars) {
      digitalWrite(buzzer,HIGH); delay(200); digitalWrite(buzzer,LOW);
    }
    x=0;
  } else if (ENTER == HIGH && x == 0) {
    delay(2000); servor1.write(90); x=1;
  }
  // Reconstructed exit branch (not visible in screenshots).
  if (EXIT == LOW && y == 1) {
    if (vehiclesEntered > 0) {
      servor2.write(180); vehiclesEntered--; cars++;
    }
    y=0;
  } else if (EXIT == HIGH && y == 0) {
    delay(2000); servor2.write(90); y=1;
  }
  if (cars < 0) cars=0;
  digitalWrite(led1,!digitalRead(p1));
  digitalWrite(led2,!digitalRead(p2));
  digitalWrite(led3,!digitalRead(p3));
  digitalWrite(led4,!digitalRead(p4));
  digitalWrite(led5,!digitalRead(p5));
}
