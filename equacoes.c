#include <stdio.h>
#include <math.h>

int main(void) {
    float a, b, x, resultado;
    printf("Digite o coeficiente A: ");
    scanf("%f", &a);
    printf("Digite o coeficiente B: ");
    scanf("%f", &b);
    
    if (a == 0) {
        printf("Isso não é uma equação do 1 grau.\n");
    } else {
        x = -b / a;
        printf("A raiz da equação é: %.2f\n", x);
    }
    return 0;
    
    float a, b, c, delta, x1, x2;
    printf("Digite o coeficiente A: ");
    scanf("%f", &a);
    printf("Digite o coeficiente B: ");
    scanf("%f", &b);
    printf("Digite o coeficiente C: ");
    scanf("%f", &c);
    delta = b * b - 4 * a * c;
    if (delta < 0) {
        printf("A equação não possui raizes reais.\n");
    }else if (delta == 0){
        x1 = -b / (2 * a);
        printf("A equação possui uma raiz real: %.2f\n", x1);
    }else{
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("A equação possui duas raizes reais: %.2f e %.2f\n", x1, x2);

    }
        return 0;
    }