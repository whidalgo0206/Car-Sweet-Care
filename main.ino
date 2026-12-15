//DECLARACIÓN DE VARIABLES
//MOTORES
int E4=10; //CONTROL DE GIRO A
int E3=9; //CONTROL DE GIRO B
int en1=8;//CONTROL DE VELOCIDAD MOTOR 1

int E2=6; //CONTROL DE GIRO C
int E1=7;//CONTROL DE GIRO D
int en2=5; //CONTROL DE VELOCIDAD MOTOR 2

int SGAS=A0; //VARIALE SENSOR DE GAS
int lectura =0; //VARIABLE DE LECTURA DEL SENSOR 

int buzz =13; // VARIABLE DEL BUZZER

int echo = 3; // RECEPTOR ULTRASONIDO
int trig = 4; // EMISOR ULTRASONIDO

int led=12; // VARIABLE PIN DIODO LED

float  distancia; // VARIABLE PARA CALCULAR DISTANCIA
int tiempo; // VARIABLE PARA TIEMPO



void setup()
{
  Serial.begin (9600); //INICIO MONITOR EN SERIE
  pinMode(E4, OUTPUT); // CONFIGURACIÓN DE MOTORES
  pinMode(E3, OUTPUT);
  pinMode(en1, OUTPUT);
  
  pinMode(E2, OUTPUT);
  pinMode(E1, OUTPUT);
  pinMode(en2, OUTPUT);
  
  pinMode (trig, OUTPUT); //CONFIGURACIÓN DE PINES SENSOR ULTRASÓNICO
  pinMode (echo, INPUT);
  
  pinMode (led,OUTPUT); // CONFIGURACIÓN PIN DIODO LED
}

void loop()
{
  digitalWrite (trig, LOW); // ACTIVACIÓN PIN TRIGGER SENSOR HC-SR04
  delay (20);
  digitalWrite (trig, HIGH);
  delay (100);
  digitalWrite (trig, LOW);
  
  
  tiempo = pulseIn(echo, HIGH);
  distancia = tiempo / 58; //CALCULO DE DISTANCIA SENSOR HC-SR04
  //Serial.println (distancia);
  
  if (distancia <25) // VALIDACIÓN DE DISTANCIA 
 
  {
     stop ();//LLAMADO DE FUNCIÓN 
     atras (); // LLAMADO DE FUNCIÓN
    delay (1000); //TIEMPO DE ESPERA EN MILISEGUNDOS
    stop (); // LLAMADO DE FUNCIÓN
    Serial.println ("OBJETO MUY CERCA");
  }
  else {
  
    frente ();//LLAMADO DE FUNCIÓN
    gas (); //LLAMADO DE FUNCIÓN
    
  }
}

void frente ()
  //CREACIÓN DE FUNCIÓN PARA PERMITIR QUE LOS MOTORES A Y B GIREN HACÍA DELANTE
{
  digitalWrite(en1, HIGH); // Activo pines E3 y E4
  digitalWrite(E4, HIGH); // girar adelante
 digitalWrite(E3, LOW);
  digitalWrite(en2, HIGH); // Activo pines E3 y E4
  digitalWrite(E2, HIGH); // girar adelante
 digitalWrite(E1, LOW);
  Serial.println ("DELANTE");
  delay (500);
}

void stop ()
  //CREACIÓN DE FUNCIÓN PARA PERMITIR QUE LOS MOTORES A Y B SE DETENGAN
{
  digitalWrite(en1, LOW); 
  digitalWrite(en2, LOW);
  Serial.println ("DETENER");
  delay(1000);
}

void atras ()
  // CREACIÓN DE FUNCIÓN PARA PERMITIR QUE LOS MOTORES A Y B GIREN HACÍA ATRÁS
{
  digitalWrite(en1, HIGH); // Activo pines E3 y E4
  digitalWrite(E4, LOW); 
 digitalWrite(E3, HIGH);// Girar Atras
  digitalWrite(en2, HIGH); // Activo pines E3 y E4
  digitalWrite(E2, LOW); 
 digitalWrite(E1, HIGH);// Girar Atras
  Serial.println ("Atras");
  delay (500);
  
}

void gas ()
  /*CREACIÓN DE FUNCIÓN QUE PERMITA OBTENER LAS LECTURAS
  DEL SENSOR DE GAS MQ2*/
{
  lectura = analogRead (SGAS);
  if (lectura >550)
  {
    Serial.println  ("Su vehiculo tiene problemas mecanicos");
    Serial.println  ("vehiculo con alta concentracion de GLP");
    tone1 ();
    digitalWrite(led, HIGH);
    delay(500);
    digitalWrite(led,LOW);
    delay(500);
      
  }else if ((lectura <549) && (lectura >344))
  {
    Serial.println  ("Su vehiculo tiene problemas mecanicos");
    Serial.println  ("vehiculo con mediana concentracion de GLP");
    tone2 ();
    digitalWrite(led, HIGH);
    delay(1000);
    digitalWrite(led,LOW);
    delay(1000);
    
  }else if (lectura < 343)
  {
    Serial.println ("vehiculo en optimas condiciones, no tiene concentracion de gases");
    delay (500);
  }
}
//CREACION DE FUNCIÓN PARA QUE FUNCIONE EL BUZZER
void tone1 ()// FUNCIÓN PARA TONO 1
{
  tone (buzz, 455, 200);
  delay (100);
}

void tone2 ()//FUNCION PARA TONO 2
{
  tone (buzz, 654, 200);
  delay (200);
}
