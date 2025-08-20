#include <stdio.h>
#include <locale.h>

int main(){
setlocale(LC_ALL, "Portuguese");

char nome[50];
int numero;

printf ("ola Usuario, Digite seu nome:\n");
scanf ("%[^\n]",&nome);

printf ("ola caro, %s\n", nome );

printf("agora digite um numero:\n");
scanf ("%d", &numero);

printf ("voce escolheu o numero: %d", numero);

if ((int) numero % 2 == 0 ){
    printf ("o numero escolido é par");
}
if ((int) numero % 2 == 1){
    printf ("o numero escolido é impar");
} else{
    printf ("o numero é negativo");
}










}


