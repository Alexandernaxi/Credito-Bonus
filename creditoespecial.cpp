#include <stdio.h>

int main()
{

float saldomedio, valorcredito, porcsaldomedio;

printf ("Informe seu saldo: ");
scanf ("%f", &saldomedio);

if (saldomedio < 1000)
{
    printf ("Nenhum credito adicional sera adicionado.\n");
    printf ("Seu saldo atual e de: R$%.2f", saldomedio);
    return 0;
}
else
{
    if (saldomedio < 1500)
    {
        porcsaldomedio = (saldomedio/100)*20;
        valorcredito = saldomedio+porcsaldomedio;
    }
    else
    {
        if (saldomedio < 2500)
        {
            porcsaldomedio = (saldomedio/100)*30;
            valorcredito = saldomedio+porcsaldomedio;
        }
        else
        {
            porcsaldomedio = (saldomedio/100)*40;
            valorcredito = saldomedio+porcsaldomedio;
        }
    }
}
printf ("O valor adicional ao seu credito sera de: R$%.2f\n", porcsaldomedio);
printf ("Seu saldo atual e de: R$%.2f", valorcredito);
}