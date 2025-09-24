#include <stdio.h>

int main() {
    // Variaveis para as cartas com dados atualizados
    char estado1[30] = "SaoPaulo";
    int populacao1 = 11900000;  // 11.9 milhões
    float pib1 = 828.90;        // 828.9 bilhões
    int pontos_turisticos1 = 303;
    char codigo1[3] = "SP";
    
    char estado2[30] = "RioDeJaneiro";  
    int populacao2 = 6730729;   // 6.730.729 habitantes
    float pib2 = 350.00;        // 350 bilhões
    int pontos_turisticos2 = 181;
    char codigo2[3] = "RJ";
    
    printf("=== SUPER TRUNFO - CADASTRO DE CARTAS ===\n\n");
    
    // Mostra os dados da primeira carta
    printf("Primeira carta:\n");
    printf("Estado: %s\n", estado1);
    printf("Populacao: %d\n", populacao1);
    printf("PIB (em bilhoes): %.2f\n", pib1);
    printf("Pontos turisticos: %d\n", pontos_turisticos1);
    printf("Codigo (2 letras): %s\n\n", codigo1);
    
    // Mostra os dados da segunda carta
    printf("Segunda carta:\n");
    printf("Estado: %s\n", estado2);
    printf("Populacao: %d\n", populacao2);
    printf("PIB (em bilhoes): %.2f\n", pib2);
    printf("Pontos turisticos: %d\n", pontos_turisticos2);
    printf("Codigo (2 letras): %s\n\n", codigo2);
    
    printf("=== COMPARACAO ENTRE AS CARTAS ===\n\n");
    
    // Compara populacao
    printf("Populacao:\n");
    printf("%s: %d habitantes\n", estado1, populacao1);
    printf("%s: %d habitantes\n", estado2, populacao2);
    
    if(populacao1 > populacao2) {
        printf("-> %s vence em populacao!\n\n", estado1);
    } else {
        printf("-> %s vence em populacao!\n\n", estado2);
    }
    
    // Compara PIB
    printf("PIB:\n");
    printf("%s: R$ %.2f bilhoes\n", estado1, pib1);
    printf("%s: R$ %.2f bilhoes\n", estado2, pib2);
    
    if(pib1 > pib2) {
        printf("-> %s vence em PIB!\n\n", estado1);
    } else {
        printf("-> %s vence em PIB!\n\n", estado2);
    }
    
    // Compara pontos turisticos
    printf("Pontos turisticos:\n");
    printf("%s: %d pontos\n", estado1, pontos_turisticos1);
    printf("%s: %d pontos\n", estado2, pontos_turisticos2);
    
    if(pontos_turisticos1 > pontos_turisticos2) {
        printf("-> %s vence em pontos turisticos!\n\n", estado1);
    } else {
        printf("-> %s vence em pontos turisticos!\n\n", estado2);
    }
    
    // Calcula o vencedor geral
    printf("=== RESULTADO FINAL ===\n");
    int vitorias1 = 0, vitorias2 = 0;
    
    if(populacao1 > populacao2) vitorias1++;
    else vitorias2++;
    
    if(pib1 > pib2) vitorias1++;
    else vitorias2++;
    
    if(pontos_turisticos1 > pontos_turisticos2) vitorias1++;
    else vitorias2++;
    
    printf("%s: %d vitorias\n", estado1, vitorias1);
    printf("%s: %d vitorias\n", estado2, vitorias2);
    
    if(vitorias1 > vitorias2) {
        printf("\n*** %s E O VENCEDOR! ***\n", estado1);
    } else if(vitorias2 > vitorias1) {
        printf("\n*** %s E O VENCEDOR! ***\n", estado2);
    } else {
        printf("\n*** EMPATE! ***\n");
    }
    
    return 0;
}