#include <stdio.h>
#include <math.h>

int main(void) {
    float a, b, c, x, delta, x1, x2;
    printf("Digite o coeficiente A: ");
    scanf("%f", &a);
    printf("Digite o coeficiente B: ");
    scanf("%f", &b);
    printf("Digite o coeficiente C: ");
    scanf("%f", &c);
    
    //1 grau

    if (a != 0) {
        x = -b / a;
        printf("Raiz (1 grau): %.2f\n", x);
    }   

    //2 grau

   delta = b * b - 4 * a * c;
    if (delta <0) {
    } else if (delta == 0) {
        printf("A equação não possui raizes reais.\n");
        x1 = -b / (2 * a);
        printf("A equação possui uma raiz real: %.2f\n", x1);
        } else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("A equação possui duas raizes reais: %.2f e %.2f\n", x1, x2);
    
        return 0;
    }
}