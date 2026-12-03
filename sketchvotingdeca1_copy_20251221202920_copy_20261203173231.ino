#include <EEPROM.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2); 
 int sw = 0; // Pin connected to the push-button switch
int addr=0;
 int add1=0;
 int add3=1;
 int add4=2;
 int add5=23;
 int add6=26;
 int add2=22;
 int add7=25;
int R=0;
int d1=0;
byte c2;
int c1=0;
byte V1;
byte f1;
byte V2;
byte f2;
byte V3;
byte f3;

int S=0;
int VS1=0;
int VS2=0;
int VS3=0;
int P=0;
int t1=0;
int t2=0;
int t3=0;
int T1=0;
int T2=0;
int T3=0;
void setup() {
  // put your setup code here, to run once:
pinMode(3,INPUT);
pinMode(4,INPUT);
pinMode(5,INPUT);
pinMode(6,INPUT);
pinMode(7,INPUT);
pinMode(8,INPUT);
pinMode(9,INPUT);
pinMode(10,OUTPUT);
lcd.init(); 
lcd.backlight();
pinMode(9, INPUT);
}

void loop() {
  
  // put your main code here, to run repeatedly:

P=digitalRead(3);
VS1=digitalRead(4);
VS2=digitalRead(5);
VS3=digitalRead(6);
R=digitalRead(7);
c1=digitalRead(8);
sw=digitalRead(9);
  V1=EEPROM.read(add1);
  f1=EEPROM.read(add2);
  V2=EEPROM.read(add3);
  f2=EEPROM.read(add5);
  V3=EEPROM.read(add4);
  f3=EEPROM.read(add6);
  c2=EEPROM.read(add7);
  int E1=V1+T1;
  int E2=V2+T2;
  int E3=V3+T3;
int g1=f1+t1;
int g2=f2+t2;
int g3=f3+t3;  

   EEPROM.update(add1, E1);
   EEPROM.update(add2, g1);
   EEPROM.update(add3, E2);
   EEPROM.update(add5, g2); 
   EEPROM.update(add4, E3);
   EEPROM.update(add6, g3);  
int VR1=g1*5+E1;
int VR2=g2*5+E2;
int VR3=g3*5+E3;
int Total=VR1+VR2+VR3;
lcd.setCursor(0,0);
lcd.print("TOTAL VOTES");
lcd.setCursor(0,1);
  lcd.print(Total);
  lcd.setCursor(0,1);
  lcd.print(Total);
if(R==1 && c2==1){
  lcd.clear();
lcd.setCursor(0,0);
lcd.print("1st candidate");
lcd.setCursor(0,1);
  lcd.print(VR1);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0,0);
lcd.print("2nd candidate");
lcd.setCursor(0,1);
  lcd.print(VR2);
  delay(1000);lcd.clear();
  lcd.setCursor(0,0);
lcd.print("3rd candidate");
lcd.setCursor(0,1);
  lcd.print(VR3);
  delay(1000);
  lcd.clear();
  
  }

  
if(P==1 && c2==0)
    {
    digitalWrite(10,1);
        S=1;
    } 
   
    if(VS1==1 && S==1 && P==0)
     
    {
    T1=1;
      S=0;
      digitalWrite(10,0);
      }
      else
      {
        T1=0;
        }
        if(VS2==1 && S==1 && P==0)
     
    {
    T2=1;
      S=0;
      digitalWrite(10,0);
      }
      else
      {
        T2=0;
        }
        if(VS3==1 && S==1 && P==0)
     
    {
    T3=1;
      S=0;
      digitalWrite(10,0);
      }
      else
      {
        T3=0;
        }
if(V1==5)
{
  EEPROM.update(add1, 0);
  t1=1;
  }
else{
  t1=0;
  }
  if(V2==5)
{
  EEPROM.update(add3, 0);
  t2=1;
  }
else{
  t2=0;
  }     
  if(V3==5)
{
  EEPROM.update(add4, 0);
  t3=1;
  }
else{
  t3=0;
  }          
  if(c1==1)    
  {
    EEPROM.update(add7, 1);
    
    }
    if(c2==1)
    {
      lcd.print("CLOSED");
      }
   if (sw == 1) {
    // Check if the switch is pressed
    EEPROM.update(addr, 0);// Call the function to clear EEPROM
    addr++;
    lcd.clear();
    // Add a delay to avoid multiple clears due to button bounce
  }
  
else{
  V1=EEPROM.read(add1);
  f2=EEPROM.read(add5);
  V3=EEPROM.read(add4);
  f3=EEPROM.read(add6);
  c2=EEPROM.read(add7);
  lcd.print("");
  }
}