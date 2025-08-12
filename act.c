#include "act.h"
#include "MKL25Z4.h"
void init(){
SIM->SCGC5|=SIM_SCGC5_PORTE_MASK;
int g;
for(g=0; g<4; g++){
    PORTE->PCR[g]|=(1<<8);
    PTE->PDDR|=(1u<<g);
    PTE->PSOR&=~(1u<<g);
}
}
void primerled(int pin){
if(pin== 1){
    PTE->PTOR|=(1u<<1);
}else if(pin== 0){
    PTE->PCOR|=(1u<<1);
}}
void segundoled(int pin){
if(pin== 1){
    PTE->PTOR|=(1u<<2);
}else if(pin== 0){
    PTE->PCOR|=(1u<<2);
}}
void tercerled(int pin){
if(pin== 1){
    PTE->PTOR|=(1u<<3);
}else if(pin== 0){
    PTE->PCOR|=(1u<<3);
}}
void cuartoled(int pin){
if(pin== 1){
    PTE->PTOR|=(1u<<4);
}else if(pin== 0){
    PTE->PCOR|=(1u<<4);
}}
char pulspri(){
    int pulsador1=PTE->PDIR&(1<<5);
    if(pulsador1==1){
        pulspri('a');
    }
    if(pulsador1==0){
        pulspri('i');
    }
}
char pulssecu(){
    int pulsador2=PTE->PDIR&(1<<6);
    if(pulsador2==1){
        pulspri('a');
    }
    if(pulsador2==0){
        pulspri('i');
    }
}


