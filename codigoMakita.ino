int motor = 3;
int button = 5;
int ledVerde = 4;
int ledVermelho = 6;
bool valueButton = false;

void setup()
{
  pinMode(motor, OUTPUT);
  pinMode(button, INPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledVermelho, OUTPUT);
}

void loop()
{
  if(digitalRead(button) == HIGH){
   	valueButton = !valueButton; 
    delay(500);
  }
  if(valueButton){
    //sequencia para ligar a maquita com o botão
   	 digitalWrite(motor, HIGH);
     digitalWrite(ledVerde, HIGH);
   	 digitalWrite(ledVermelho,LOW);
  } else {
    //sequencia para desligar a maquita com o botão
   	 digitalWrite(motor, LOW); 
     digitalWrite(ledVermelho, HIGH);
     digitalWrite(ledVerde, LOW);
  }
}