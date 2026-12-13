#include <stdio.h>

int main(){
    //Declaracion de variables 
    int natacion;
    int ciclismo; 
    int carrera; 
    int total = 0; 

    //Entrada de datos
    printf("Ingrese el tiempo de natacion: \n");
    scanf("%d", &natacion);

    printf("Ingrese tiempo de ciclismo: \n");
    scanf("%d", &ciclismo);

    printf("Ingrese tiempo de carrera: \n");
    scanf("%d", &carrera);

    //Proceso
    total = natacion + ciclismo + carrera;

    //Salida de datos 
    printf("Su tiempo total es: %d minutos\n", total);

    //Condicionales 
    if (total <= 100)
    {
        printf("Nivel excelente\n");
    }
    else if (total >= 101 && total <= 140)
    {
        printf("Nivel bueno\n");
    }
    else if (total >= 141 && total <= 180)
    {
        printf("Nivel regular\n");
    }
    else
    {
        printf("Fuera de tiempo\n");
    }

    return 0;

}