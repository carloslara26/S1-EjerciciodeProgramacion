#include <stdio.h>

int main() {
    int id = 0, stock = 0, opc;
    char nombre[50];
    float precio = 0, ganancias = 0;

    do {
        printf("\n\t--- MENU ---\n");
        printf("1. Registrar producto\n");
        printf("2. Vender producto\n");
        printf("3. Reabastecer stock\n");
        printf("4. Mostrar producto\n");
        printf("5. Mostrar ganancias\n");
        printf("6. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opc);

        switch(opc) {

            case 1:
                printf("\n--- REGISTRAR PRODUCTO ---\n");

                printf("Ingrese ID: ");
                scanf("%d", &id);

                printf("Ingrese nombre: ");
                scanf(" %[^\n]", nombre);

                printf("Ingrese stock: ");
                scanf("%d", &stock);

                if(stock < 0) {
                    printf("Stock invalido. Se asigna 0.\n");
                    stock = 0;
                }

                printf("Ingrese precio: ");
                scanf("%f", &precio);

                if(precio < 0) {
                    printf("Precio invalido. Se asigna 0.\n");
                    precio = 0;
                }

                break;

            case 2: {
                int cantidad;
                float descuento, precio_final;

                printf("\n--- VENDER PRODUCTO ---\n");
                printf("Cantidad a vender: ");
                scanf("%d", &cantidad);

                if(cantidad <= 0) {
                    printf("Cantidad invalida.\n");
                } 
                else if(cantidad > stock) {
                    printf("No hay suficiente stock.\n");
                } 
                else {
                    printf("Ingrese descuento (0 a 100): ");
                    scanf("%f", &descuento);

                    if(descuento < 0 || descuento > 100) {
                        printf("Descuento invalido. Se aplica 0%%.\n");
                        descuento = 0;
                    }

                    precio_final = precio - (precio * descuento / 100);

                    stock -= cantidad;
                    ganancias += cantidad * precio_final;

                    printf("Venta realizada con exito.\n");
                }
                break;
            }

            case 3: {
                int cantidad;

                printf("\n--- REABASTECER STOCK ---\n");
                printf("Cantidad a agregar: ");
                scanf("%d", &cantidad);

                if(cantidad > 0) {
                    stock += cantidad;
                    printf("Stock actualizado.\n");
                } else {
                    printf("Cantidad invalida.\n");
                }
                break;
            }

            case 4:
                printf("\n--- INFORMACION DEL PRODUCTO ---\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock: %d\n", stock);
                printf("Precio: %.2f\n", precio);
                break;

            case 5:
                printf("\n--- GANANCIAS ---\n");
                printf("Total: %.2f\n", ganancias);
                break;

            case 6:
                printf("Saliendo del programa...\n");
                break;

            default:
                printf("Opcion inválida.\n");
        }

    } while(opc != 6);

    return 0;
}