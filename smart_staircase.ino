int ledPin = 13;
int pirPin = 7; 
int lightPin = A0;

void setup(){
    pinMode(ledPin, OUTPUT);
    pinMode(pirPin, INPUT);
    pinMode(lightPin, INPUT);
}

void loop(){
    int light = analogRead(light);
    int motion =
    digitalRead(pirPin);

    if(light > 30){
        digitalWrite(ledPin, LOW);
    }​else if(light <= 30){ 

        if(motion == 1){ 
            digitalWrite(ledPin, HIGH); 
            delay(0.000005);
        }else{ 
            digitalWrite(ledPin, LOW);
        } 

    } 
}