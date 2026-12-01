
const int redLED = 3;
const int yellowLED = 4;
const int greenLED = 5;

int x; //Counter variable

int dt = 1000;    //Count rate

void setup() {	
  Serial.begin(9600);
     
  pinMode(redLED,OUTPUT); 
  pinMode(yellowLED,OUTPUT);
  pinMode(greenLED,OUTPUT); 
}

void loop() {
  for (x=60;x>0;x--){            //Stop signal
    digitalWrite(redLED,HIGH);
    digitalWrite(yellowLED,LOW);
    digitalWrite(greenLED,LOW);
    
    Serial.print("Ready in ");
    Serial.print(x);
    Serial.println(" seconds");
    
    delay(dt);
  }
  
  for (x=15;x>0;x--){             //Ready signal
    digitalWrite(redLED,LOW);
    digitalWrite(yellowLED,HIGH);
    digitalWrite(greenLED,LOW);
    
    Serial.print("Go in ");
    Serial.print(x);
    Serial.println(" seconds");
    
    delay(dt);
  }
  
  for (x=60;x>0;x--){             //Go signal
    digitalWrite(redLED,LOW);
    digitalWrite(yellowLED,LOW);
    digitalWrite(greenLED,HIGH);
    
    Serial.print("Stop in ");
    Serial.print(x);
    Serial.println(" seconds");
    
    delay(dt);
  }
}