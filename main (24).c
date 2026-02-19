#include <stdio.h>

float ConversionMoneda(float cantidad, char moneda) {
    float euros;

    switch(moneda) {
        case 'D':
        case 'd':
            euros = cantidad * 0.91;
            break;
        case 'L':
        case 'l':
            euros = cantidad * 1.15;
            break;
        case 'Y':
        case 'y':
            euros = cantidad * 0.0067;
            break;
        default:
            printf("Moneda no reconocida.\n");
            euros = -1; // Valor error
    }

    return euros;
}

int main() {
    float cantidad, euros;
    char moneda;

    printf("Ingrese la cantidad: ");
    scanf("%f", &cantidad);

    printf("Ingrese la moneda (D=dólares, L=libras, Y=yenes): ");
    scanf(" %c", &moneda);

    euros = ConversionMoneda(cantidad, moneda);

    if (euros >= 0) {
        printf("%.2f en moneda %c equivale a %.2f Euros.\n", cantidad, moneda, euros);
    } else {
        printf("No se pudo realizar la conversión.\n");
    }

    return 0;
}