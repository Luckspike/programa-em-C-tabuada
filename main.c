
#include <stdio.h>   
// Programa tabuada
int main() 
{
    int cont = 0, tab = 0, res = 0; 

    printf("Tabuada\n\n");  
    printf("Qual tabuada deseja: ");
    scanf("%i", &tab);  

    for (cont = 1; cont <= 10; cont++) 
    {  
        res = cont * tab;
        printf("%d x %d = %d\n", cont, tab, res);  
    }
    return 0;  
}

