// Light Based Intrusion Detection System
// Common Anode 7-Segment Display


// LDR
int ldrPin = A0;


// RGB LED
int redLED = 9;
int greenLED = 10;
int blueLED = 11;


// Buzzer
int buzzer = 12;


// Arm/Disarm Button
int button = 13;


// 7 Segment pins
int segA = 2;
int segB = 3;
int segC = 4;
int segD = 5;
int segE = 6;
int segF = 7;
int segG = 8;


// System status
bool armed = false;

bool lastButtonState = LOW;


// Adjust after testing LDR values
int threshold = 700;



void setup()
{
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);

  pinMode(buzzer, OUTPUT);

  pinMode(button, INPUT);


  pinMode(segA, OUTPUT);
  pinMode(segB, OUTPUT);
  pinMode(segC, OUTPUT);
  pinMode(segD, OUTPUT);
  pinMode(segE, OUTPUT);
  pinMode(segF, OUTPUT);
  pinMode(segG, OUTPUT);


  Serial.begin(9600);


  // Initial state
  blue();
  displayNumber(0);
}



void loop()
{

  int buttonState = digitalRead(button);


  // Toggle arm/disarm
  if(buttonState == HIGH && lastButtonState == LOW)
  {
    armed = !armed;
    delay(300);
  }

  lastButtonState = buttonState;



  int lightValue = analogRead(ldrPin);

  Serial.println(lightValue);



  if(armed)
  {

    if(lightValue > threshold)
    {
      // Intrusion detected

      red();

      digitalWrite(buzzer, HIGH);

      displayNumber(9);
    }

    else
    {
      // Normal

      green();

      digitalWrite(buzzer, LOW);


      int level = map(lightValue, 0, 1023, 0, 9);

      displayNumber(level);
    }

  }

  else
  {
    // Disarmed

    blue();

    digitalWrite(buzzer, LOW);

    displayNumber(0);
  }


  delay(100);

}




// RGB FUNCTIONS

void red()
{
  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, LOW);
  digitalWrite(blueLED, LOW);
}


void green()
{
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, HIGH);
  digitalWrite(blueLED, LOW);
}


void blue()
{
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);
  digitalWrite(blueLED, HIGH);
}




// COMMON ANODE 7 SEGMENT DISPLAY
// LOW = ON
// HIGH = OFF

void displayNumber(int num)
{

  // Turn OFF all segments

  digitalWrite(segA, HIGH);
  digitalWrite(segB, HIGH);
  digitalWrite(segC, HIGH);
  digitalWrite(segD, HIGH);
  digitalWrite(segE, HIGH);
  digitalWrite(segF, HIGH);
  digitalWrite(segG, HIGH);



  switch(num)
  {

    case 0:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segE, LOW);
      digitalWrite(segF, LOW);
      break;


    case 1:
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      break;


    case 2:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segE, LOW);
      digitalWrite(segG, LOW);
      break;


    case 3:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segG, LOW);
      break;


    case 4:
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segF, LOW);
      digitalWrite(segG, LOW);
      break;


    case 5:
      digitalWrite(segA, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segF, LOW);
      digitalWrite(segG, LOW);
      break;


    case 6:
      digitalWrite(segA, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segE, LOW);
      digitalWrite(segF, LOW);
      digitalWrite(segG, LOW);
      break;


    case 7:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      break;


    case 8:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segE, LOW);
      digitalWrite(segF, LOW);
      digitalWrite(segG, LOW);
      break;


    case 9:
      digitalWrite(segA, LOW);
      digitalWrite(segB, LOW);
      digitalWrite(segC, LOW);
      digitalWrite(segD, LOW);
      digitalWrite(segF, LOW);
      digitalWrite(segG, LOW);
      break;

  }

}