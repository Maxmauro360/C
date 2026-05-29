```c
#include <stdio.h>

int main() {

    // Variáveis para armazenar os votos
    int voto;

    // Contadores de votos dos candidatos
    int candidato1 = 0;
    int candidato2 = 0;
    int candidato3 = 0;

    // Contadores de votos brancos e nulos
    int votosBrancos = 0;
    int votosNulos = 0;

    // Contador total de eleitores
    int totalEleitores = 0;

    // Mensagem inicial
    printf("=== APURACAO DA ELEICAO ===\n");
    printf("Digite os votos:\n");
    printf("1 - Candidato 1\n");
    printf("2 - Candidato 2\n");
    printf("3 - Candidato 3\n");
    printf("4 - Branco\n");
    printf("0 - Encerrar votacao\n\n");

    // Leitura do primeiro voto
    printf("Digite o voto: ");
    scanf("%d", &voto);

    // Estrutura de repetição while
    // O programa continua enquanto o voto for diferente de 0
    while (voto != 0) {

        // Contabiliza o eleitor
        totalEleitores++;

        // Identifica o voto usando switch
        switch(voto) {

            case 1:
                candidato1++;
                break;

            case 2:
                candidato2++;
                break;

            case 3:
                candidato3++;
                break;

            case 4:
                votosBrancos++;
                break;

            // Qualquer outro valor será considerado voto nulo
            default:
                votosNulos++;
                break;
        }

        // Solicita novo voto
        printf("Digite o voto: ");
        scanf("%d", &voto);
    }

    // Exibição do candidato eleito
    printf("\n=== RESULTADO DA ELEICAO ===\n");

    // Verifica qual candidato teve mais votos
    if (candidato1 > candidato2 && candidato1 > candidato3) {
        printf("Candidato eleito: Candidato 1\n");
    }
    else if (candidato2 > candidato1 && candidato2 > candidato3) {
        printf("Candidato eleito: Candidato 2\n");
    }
    else if (candidato3 > candidato1 && candidato3 > candidato2) {
        printf("Candidato eleito: Candidato 3\n");
    }
    else {
        printf("A eleicao terminou empatada.\n");
    }

    // Exibe os totais de votos
    printf("\nTotal de votos do Candidato 1: %d\n", candidato1);
    printf("Total de votos do Candidato 2: %d\n", candidato2);
    printf("Total de votos do Candidato 3: %d\n", candidato3);

    printf("Total de votos brancos: %d\n", votosBrancos);
    printf("Total de votos nulos: %d\n", votosNulos);

    printf("Total de eleitores: %d\n", totalEleitores);

    return 0;
}
```
