//Se requiere una solución programable (código de ejemplo final) la cual lea el
//estado de 2 pulsadores situados en determinados pines del puerto E de la placa
//KL25Z, establecidos por quien realice el código. Dichos pulsadores funcionan
//como las entradas de un decodificador, siendo sus salidas 4 leds. Estos leds y
//pulsadores, deberán ser controlados por medio de una librería creada por usted.


// Sintetizando:
//a) Deberán crear una librería en la que contenga las funciones necesarias para el control independiente
//de
//cada led. Cada función de encendido o apagado, deberá funcionar de la
//siguiente manera: Si dentro de la función se encuentra un ‘1’ se deberá
//prender el led correspondiente, mientras que si hay un ‘0’ se deberá
//apagar. Se ingresará por función el pin y el estado.

//b)Deberán
//tambien crear una función para él la lectura de los pulsadores, donde
//se devolverá el estado de dicho pin con una 'a' si está activo o una 'i'
//si está inactivo. Se ingresara por función el pin a leer

//c)
//Dentro del código de principal, se deberá utilizar la librería creada y
//deberá recrearse el funcionamiento del decodificador (obviando el uso
//del pin de habilitación).//

#include "act.h"
#include ctype.h
int main(){
    init();
    SIM->SCGC5|=SIM_SCGC5_PORTD_MASK;
    PTD->PDDR&=~(1<<5);
    PTD->PDDR&=~(1<<6);
    while(1){
      if((pulspri('i'))&&(pulssecu('i'))){
         segundoled(0);
         primerled(1);
         tercerled(0);
         cuartoled(0);
      }else if((pulspri('a'))&&(pulssecu('i'))){
        primerled(0);
        segundoled(1);
        tercerled(0);
        cuartoled(0);
      }else if((pulspri('i'))&&(pulssecu('a'))){
        segundoled(0);
         primerled(0);
         tercerled(1);
         cuartoled(0);
      }else if((pulspri('a'))&&(pulssecu('a'))){
         cuartoled(1);
         segundoled(0);
         primerled(0);
         tercerled(0);
      }
      
      
      
      
    }
}
