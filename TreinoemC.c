#include <stdio.h>
#include <stdlib.h>

float menor(float *v, int n) {
    int i;
    float m = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] < m) {
            m = v[i];
        }
    }
    return m;
}

float maior(float *v, int n) {
    int i;
    float mr = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] > mr) {
            mr = v[i];
        }
    }
    return mr;
}

float media(float *v, int n) {
    int i;
    float md = 0;
    for (i = 0; i < n; i++) {
        md = md + v[i];
    }
    md = md / n;
    return md;
}

void imprime(float *v, int n) {
    int i;
    printf("Vetor: ");
    for (i = 0; i < n; i++) {
        printf("%.2f ", v[i]);
    }
    printf("\n");
}

void ordena(float *v, int n) {
    int i, j;
    float aux;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
            }
        }
    }
}

int main() {
    int n, i, opc;
    float *v;
    float m, mr, md;

    printf("Quantos numeros? ");
    scanf("%d", &n);

    v = malloc(n * sizeof *v);

    if (v == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    printf("Digite %d numeros:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &v[i]);
    }
    
    do{
    
    printf("\nOque voce quer que o progama realize??");
    printf("\n0 - Sair.\n1 - Média.\n2 - Maior.\n3 - Menor.\n4 - Ordenar\n");
    scanf("%d", &opc);
    
    switch(opc){
        case 0:
        printf("\nSaindo...");
        break;
        
        case 1:
        md = media(v, n);
        printf("Media = %.2f\n", md);

        break;
        
        case 2:
        mr = maior(v, n);
        printf("Maior = %.2f\n", mr);
        
        break;
        
        case 3:
        m  = menor(v, n);
        printf("Menor = %.2f\n", m);
        
        break;
        
        case 4:
        printf("\nAntes de ordenar:\n");
        imprime(v, n);
        ordena(v, n);
        printf("\nDepois de ordenar:\n");
        imprime(v, n);
        
        break;
        
        default:
        printf("Opcao invalida!\n");
        break;
        
    }
    
        
    }while(opc != 0);
    
    
    free(v);
    return 0;
}
