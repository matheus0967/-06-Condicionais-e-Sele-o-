
#include <stdio.h>
#include <math.h>

int main() {

    float a, b, c, delta, x1, x2;

    // Entrada dos coeficientes
    printf("Digite o valor de a: ");
    scanf("%f", &a);

    printf("Digite o valor de b: ");
    scanf("%f", &b);

    printf("Digite o valor de c: ");
    scanf("%f", &c);

    // Verificando se a é diferente de zero
    if (a == 0) {
        printf("Nao e uma equacao do segundo grau!");
    }
    else {

        // Calculando o delta
        delta = (b * b) - (4 * a * c);

        // Verificando se delta é negativo
        if (delta < 0) {
            printf("Delta negativo! Nao existem raizes reais.");
        }
        else {

            // Calculando as raízes
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);

            printf("Primeira raiz: %.2f\n", x1);
            printf("Segunda raiz: %.2f\n", x2);
        }
    }

    return 0;
}
