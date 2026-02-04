#include <stdio.h>

int main()
{
    int n1, n2, soma;
    
    printf("Digite o 1º número: \n");
    scanf("%d", &n1);
    printf("Digite o 2º número: \n");
    scanf("%d", &n2);
    
    soma = n1 + n2;
    
    printf("A soma é: %d\n", soma);
    
    return 0;
}