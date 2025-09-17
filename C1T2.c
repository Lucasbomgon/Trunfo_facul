#include <stdio.h>

// Definindo a estrutura Estado
struct Estado {
    char nome;
    char codigo[4];    
    char cidade[10];
    int populacao;
    float area;
    float pib;
    int NPT;
};

int main() {
    // Criando e inicializando o primeiro estado (Paraná)
    struct Estado parana = {
        'P',
        "A01",
        "PR",
        12325000,
        199307.0,
        399.28,
        58
    };

    // Criando e inicializando o segundo estado (São Paulo)
    struct Estado saopaulo = {
        'S',
        "B02",
        "SP",
        26334000,
        299307.0,
        699.28,
        30
    };

    // Imprimindo as informações dos estados
    printf("Estado: %c - %s\n", parana.nome, parana.codigo);
    printf("Cidade: %s\n", parana.cidade);
    
    printf("\nEstado: %c - %s\n", saopaulo.nome, saopaulo.codigo);
    printf("Cidade: %s\n", saopaulo.cidade);

    return 0;
}