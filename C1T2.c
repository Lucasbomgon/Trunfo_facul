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
        "Curitiba",
        12325000,
        199307.0,
        399.28,
        58
    };

    // Criando e inicializando o segundo estado (São Paulo)
    struct Estado saopaulo = {
        'S',
        "B02",
        "Sao paulo",
        26334000,
        299307.0,
        699.28,
        30
    };

    // Imprimindo as informações dos estados
    printf("Estado: %c - %s\n", parana.nome, parana.codigo);
    printf("Cidade: %s\n", parana.cidade);
    printf("População: %d\n", parana.populacao);
    printf("Área: %.2f km²\n", parana.area);
    printf("PIB: %.2f\n", parana.pib);
    printf("Número de Pontos Turísticos: %d\n", parana.NPT);
    
    printf("\nEstado: %c - %s\n", saopaulo.nome, saopaulo.codigo);
    printf("Cidade: %s\n", saopaulo.cidade);
    printf("População: %d\n", saopaulo.populacao);
    printf("Área: %.2f km²\n", saopaulo.area);
    printf("PIB: %.2f\n", saopaulo.pib);
    printf("Número de Pontos Turísticos: %d\n", saopaulo.NPT);

    return 0;
}