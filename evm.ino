#include <Wire.h>                 
#include <LiquidCrystal_I2C.h>    
LiquidCrystal_I2C lcd(0x27,16,2); 
// 0x3F
#define sw1 3
#define sw2 4
#define sw3 5
#define sw4 6
#define sw5 7
int vote1=0;
int vote2=0;
int vote3=0;
int vote4=0;
void setup()
{
   lcd.init();       
  lcd.backlight();
  pinMode(sw1, INPUT);
  pinMode(sw2,INPUT);
  pinMode(sw3,INPUT);
  pinMode(sw4,INPUT);
  pinMode(sw5,INPUT);
  pinMode(13,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(10,OUTPUT);
  lcd.begin(16, 2);
  lcd.setCursor(0,0);
    lcd.print("sharvari,shreya,shruti,anushka   ");
  lcd.setCursor(0,1);
  lcd.print("shreya,shruti,sharvari,anushka    ");
  delay(100); 
   lcd.setCursor(0,0);
  lcd.print("VOTING MACHINE     ");
  lcd.setCursor(0,1);
  lcd.print("Circuit desigh          ");
  delay(100);
  digitalWrite(sw1, HIGH);
  digitalWrite(sw2, HIGH);
  digitalWrite(sw3, HIGH);
  digitalWrite(sw4, HIGH);
  digitalWrite(sw5, HIGH);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("BJP");
  lcd.setCursor(4,0);
  lcd.print("INC");
  lcd.setCursor(8,0);
  lcd.print("AAP");
  lcd.setCursor(12,0);
  lcd.print("OTH");
}
void loop()
{
  lcd.setCursor(0,0);
  lcd.print("BJP");
  lcd.setCursor(1,1);
  lcd.print(vote1);
  lcd.setCursor(4,0);
  lcd.print("INC");
  lcd.setCursor(5,1);
  lcd.print(vote2);
  lcd.setCursor(8,0);
  lcd.print("AAP");
   lcd.setCursor(9,1);
  lcd.print(vote3);
  lcd.setCursor(12,0);
  lcd.print("OTH"); 
  lcd.setCursor(13,1);
  lcd.print(vote4);

  
  if(digitalRead(sw1)==0)
  {
    vote1++;
    while(digitalRead(sw1)==0);
    digitalWrite(13,HIGH);
    delay(300);
    digitalWrite(13,LOW);
  }
    
  if(digitalRead(sw2)==0)
    {
    vote2++;
    while(digitalRead(sw2)==0);
     digitalWrite(13,HIGH);
    delay(300);
    digitalWrite(13,LOW);
    }
    
  if(digitalRead(sw3)==0)
  {
    vote3++;
    while(digitalRead(sw3)==0);
     digitalWrite(13,HIGH);
    delay(300);
    digitalWrite(13,LOW);
  }
    
   if(digitalRead(sw4)==0)
   {
    vote4++;
    while(digitalRead(sw4)==0);
     digitalWrite(13,HIGH);
    delay(300);
    digitalWrite(13,LOW);
   }
    
   if(digitalRead(sw5)==0)
   {
    digitalWrite(12,HIGH);
     int vote=vote1+vote2+vote3+vote4;
     if(vote)
     { 
      if((vote1 > vote2 && vote1 > vote3 && vote1 > vote4))
      {
      
       lcd.clear();
       lcd.print("BJP Wins");
       delay(1000);
       digitalWrite(12,LOW);
       lcd.clear();
      }
      else if((vote2 > vote1 && vote2 > vote3 && vote2 > vote4))
      {
       lcd.clear();
       lcd.print("INC Wins");
       delay(1000);
        digitalWrite(12,LOW);
       lcd.clear();
      }
      else if((vote3 > vote1 && vote3 > vote2 && vote3 > vote4))
      {
       lcd.clear();
       lcd.print("AAP Wins");
       delay(1000);
       digitalWrite(12,LOW);
       lcd.clear();
      }
     else if(vote4 > vote1 && vote4 > vote2 && vote4 > vote3)
     {
       lcd.setCursor(0,0);
       lcd.clear();
       lcd.print("OTH Wins");
       delay(1000);
        digitalWrite(12,LOW);
       lcd.clear();
     }
     
      else if(vote4 > vote1 && vote4 > vote2 && vote4 > vote3)
     {
       lcd.setCursor(0,0);
       lcd.clear();
       lcd.print("OTH Wins");
       delay(1000);
        digitalWrite(12,LOW);
       lcd.clear();
     }
     
     else
     {
       lcd.clear();
       lcd.print("   Tie Up Or   ");
       lcd.setCursor(0,1);
       lcd.print("   No Result   ");
       delay(1000);
        digitalWrite(12,LOW);
       
       lcd.clear();
     }
     
    }      
     else 
     {
       lcd.clear();
       lcd.print("No Voting....");
       delay(1000);
        digitalWrite(12,LOW);
       lcd.clear();
     }
     vote1=0;vote2=0;vote3=0;vote4=0,vote=0;
     lcd.clear();
   }
   
}
