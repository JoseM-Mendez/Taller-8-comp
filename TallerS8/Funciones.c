#include <stdio.h>
#include "funciones.h"
#include <string.h>

void LimitacionesIniciales(int *tiempo, int *Pantallas, int *Procesadores, int *Memorias, int *Targetas) // Toma la cantidad de recursos FIJOS que se disponen inicialmente y de tiempo
{
    int c, Validar = 0;

    printf("Ingresar las limitaciones de tiempo y recursos\n");
    printf("Tiempo(Minutos): ");
    Validar = scanf("%d", tiempo);
    validardatos(Validar, tiempo, 'i');
    
    printf("Cantidad de Pantallas en stock: ");
    Validar = scanf("%d", Pantallas);
    validardatos(Validar, Pantallas, 'i');

    printf("Cantidad de Procesadores en stock: ");
    Validar = scanf("%d", Procesadores);
    validardatos(Validar, Procesadores, 'i');

    printf("Cantidad de Memorias en stock: ");
    Validar = scanf("%d", Memorias);
    validardatos(Validar, Memorias, 'i');

    printf("Cantidad de Tarjetas Graficas en stock: ");
    Validar = scanf("%d", Targetas);
    validardatos(Validar, Targetas, 'i');
}

void validardatos(int x, void *y, char tipo)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    while (x != 1)
    {
        printf("Ingrese un valor valido\n");
        {
        }
        if (tipo == 'i')
        {
            x = scanf("%d", y);
            while ((c = getchar()) != '\n' && c != EOF);
        }
        else if (tipo == 'f')
        {
            x = scanf("%f", y);
            while ((c = getchar()) != '\n' && c != EOF);
        }
    }
}

void RegistroProductos(char Nombre[][50], int *Pantalla, int *Procesadores, int *Memorias, int *Targetas, int *Tiempo, int *cont)
{
    int validar=0;

    do
    {
    printf("Ingrese el nombre del producto:\n");
    fgets(Nombre[*cont], 50, stdin);
    BorrarSaltolinea(Nombre[*cont]);
    } while (Nombre[*cont][0]=='\0');

    printf("Ingrese la cantidad de pantallas que se necesitan\n");
    validar=scanf("%d",&Pantalla[*cont]);
    validardatos(validar, &Pantalla[*cont], 'i');

    printf("Ingrese la cantidad de procesadores que se necesitan\n");
    validar=scanf("%d",&Procesadores[*cont]);
    validardatos(validar, &Procesadores[*cont], 'i');

    printf("Ingrese la cantidad de memorias que se necesitan\n");
    validar=scanf("%d",&Memorias[*cont]);
    validardatos(validar,&Memorias[*cont], 'i');

    printf("Ingrese la cantidad de targetas graficas que se necesitan\n");
    validar=scanf("%d", &Targetas[*cont]);
    validardatos(validar, &Targetas[*cont], 'i');

    printf("Ingrese el tiempo de produccion:\n");
    validar=scanf("%d",&Tiempo[*cont]);
    validardatos(validar,&Tiempo[*cont], 'i');

    (*cont)++;
}
void BorrarSaltolinea(char *a)
{
    int len = strlen(a);
    if (len > 0 && a[len - 1] == '\n'){ // se asegura de que la cadena no este vacia y de que el ultimo caracter si sea un salto de linea
        a[len - 1] = '\0'; // De haber un salto de linea, lo cambia por el valor nulo
    }
}

void editarproducto(char Nombre [][50], int *Pantalla, int *Procesadores, int *Memorias, int *Targetas, int *Tiempo, int cont){

    if (cont == 0)
    {
        printf("No hay productos registrados para editar.\n");
        return;
    }

    int opc=0, validar=0, posicion;

    printf("productos registrados:\n");
    for (int i = 0; i < cont; i++)
    {
        printf("%d. %s\n", i+1, Nombre[i]);
    }

    //validación de datos
    printf("Seleccione el numero del producto a editar: ");
    validar = scanf("%d", &posicion);
    validardatos(validar, &posicion, 'i');
    
    posicion--; //ajusta al valor del indice real

    printf("Seleccione el campo a editar:\n");
    printf("1. Nombre\n");
    printf("2. Cantidad de pantallas\n");
    printf("3. Cantidad de procesadores\n");
    printf("4. Cantidad de memorias\n");
    printf("5. Cantidad de tarjetas graficas\n");
    printf("6. Tiempo de produccion\n");
    printf(">>> \n");
    validar = scanf("%d", &opc);
    validardatos(validar, &opc, 'i');


    switch (opc)
    {
    case 1:
        printf("Ingrese el nuevo nombre: ");
        fgets(Nombre[posicion], 50, stdin);
        BorrarSaltolinea(Nombre[posicion]);
        break;

    case 2:
        printf("Nueva cantidad de pantallas: ");
        validar = scanf("%d", &Pantalla[posicion]);
        validardatos(validar, &Pantalla[posicion], 'i');
        break;

    case 3:
        printf("Nueva cantidad de procesadores: ");
        validar = scanf("%d", &Procesadores[posicion]);
        validardatos(validar, &Procesadores[posicion], 'i');
        break;
    
    case 4:
        printf("Nueva cantidad de memorias: ");
        validar = scanf("%d", &Memorias[posicion]);
        validardatos(validar, &Memorias[posicion], 'i');
        break;

    case 5:
        printf("Nueva cantidad de tarjetas graficas: ");
        validar = scanf("%d", &Targetas[posicion]);
        validardatos(validar, &Targetas[posicion], 'i');
        break;

    case 6:
        printf("Nuevo tiempo de produccion: ");
        validar = scanf("%d", &Tiempo[posicion]);
        validardatos(validar, &Tiempo[posicion], 'i');
        break;

    default:
        printf("Opción inválida.\n");
        break;
    }
    printf("Producto editado correctamente.\n");
}

void Eliminarproductos(char Nombre [][50], int *Pantalla, int *Procesadores, int *Memorias, int *Targetas, int *Tiempo, int *cont){
  
    if (*cont == 0)
    {
        printf("No hay productos registrados para eliminar.\n");
        return;
    }

    int posicion, validar;

    printf("Productos registrados: \n");
    for (int i = 0; i < *cont; i++)
    {
        printf("%d. %s\n", i+1, Nombre[i]);
    }

    printf("Ingrese el numero del producto que quiere eliminar: ");
    validar = scanf("%d", &posicion);
    validardatos(validar, &posicion, 'i');

    posicion--;
    
    if (posicion < 0 || posicion >= *cont)
    {
        printf("Numero inválido.\n");
        return;
    }
    
    for (int i = posicion; i < *cont-1; i++)
    {
        strcpy(Nombre[i], Nombre[i+1]); //strcpy o copiar cadena copia el contenido de una cadena de caracteres a otra
        Pantalla[i]= Pantalla[i+1];
        Procesadores[i]= Procesadores[i+1];
        Memorias[i]= Memorias[i+1];
        Targetas[i]= Targetas[i+1];
        Tiempo[i]= Tiempo[i+1]; //los datos del siguiente se copian al lugar del producto eliminado
    }

    (*cont)--; //disminuye el contador de productos

    printf("producto eliminado correctamente \n");
    

}

void Pedidoproductos(char Nombre[][50], int *Pantallas, int *Procesadores, int *Memorias, int *Targetas,int PantallasProducto[], int ProduProcesadores[], int ProduMemorias[], int ProduTargetas[], int TiempoProduccion[], int *tiempoLimite ,int *cont){

    int posicion, validar, cantidad;

    if (*cont == 0)
    {
        printf("No hay productos registrados para eliminar.\n");
        return;
    }

    printf("Productos disponibles: \n");
    for (int i = 0; i < *cont; i++)
    {
        printf("%d. %s \n", i+1, Nombre[i]);
    }
    
    printf("Seleccione el numero del producto: \n");
    validar = scanf("%d", &posicion);
    validardatos(validar, &posicion, 'i');

    if (posicion < 1 || posicion > *cont)
    {
        printf("Producto invalido.\n");
        return;
    }

    posicion--;

    printf("Ingrese la cantidad que desea producir del producto %s\n", Nombre[posicion]);
    validar = scanf("%d", &cantidad);
    validardatos(validar, &cantidad, 'i');

    //Calculo de recursos y tiempo necesarios
    int totalPantallas = cantidad * PantallasProducto[posicion];
    int totalProcesadores = cantidad * ProduProcesadores[posicion];
    int totalMemorias = cantidad * ProduMemorias[posicion];
    int totalTarjetas = cantidad * ProduTargetas[posicion];
    int totalTiempo = cantidad * TiempoProduccion[posicion];

    //confirma que haya suficiente inventario para la produccion y en caso de no ser suficiente rechazar
    printf("Confirmacion de produccion de %s: \n", Nombre[posicion]);
    int produccion = 1;
    if (totalPantallas > *Pantallas)
    {
        printf("No se puede producir por falta de inventario\n");
        produccion = 0;
    }
    if (totalProcesadores > *Procesadores)
    {
        printf("No se puede producir por falta de inventario\n");
        produccion = 0;
    }
    if (totalMemorias > *Memorias)
    {
        printf("No se puede producir por falta de inventario\n");
        produccion = 0;
    }
    if (totalTarjetas > *Targetas)
    {
        printf("No se puede producir por falta de inventario\n");
        produccion = 0;
    }
    if (totalTiempo > *tiempoLimite)
    {
        printf("No se puede producir, supera el limite de tiempo\n");
        produccion = 0;
    }

    if (produccion == 1)
    {
        printf("se puede cumplir con la demanda de %d unidades de %s \n", cantidad, Nombre[posicion]);

        //resta de inventario
        *Pantallas -= totalPantallas;
        *Procesadores -= totalProcesadores;
        *Memorias -= totalMemorias;
        *Targetas -= totalTarjetas;

        printf("Inventario actualizado: \n");
        printf("Pantallas: %d\n", *Pantallas);
        printf("Procesadores: %d\n", *Procesadores);
        printf("Memorias: %d\n", *Memorias);
        printf("Tarjetas graficas: %d\n", *Targetas);
    }else
    {
        printf("no se puede cumplir con la demanda\n");
    }
    

}