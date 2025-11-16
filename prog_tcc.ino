int sensor1 = 3;
int sensor2 = 5;
int sensor3 = 6;
int buzina = 10;
int bomba = 11;


void setup()
{
  pinMode(sensor1, INPUT);
  pinMode(sensor2, INPUT);
  pinMode(sensor3, INPUT);
  pinMode(buzina, OUTPUT);
  pinMode(bomba, OUTPUT);
}

void loop()
{
  
  if(digitalRead(sensor3) == 1 && digitalRead(sensor2) == 1)
  {
   digitalWrite(bomba, HIGH);
   delay(5);
  }

  if(digitalRead(sensor2) == 0 && digitalRead(sensor3) == 0)
  {
   digitalWrite(bomba, LOW);
   delay(5);
  }
  
  if(digitalRead(sensor1) == 0)
  {
   digitalWrite(buzina, LOW);
   delay(2000);
  }
  
  if(digitalRead(sensor1) == 1)
  {
    digitalWrite(buzina, HIGH);
    delay(2000);
  }
  
}
