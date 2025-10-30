#include <stdio.h>

// Funções recursivas — Torre, Bispo e Rainha


//  TORRE 
void moverTorreCima(int casas) {
    if (casas == 0) return; 
    printf("Torre: Cima\n");
    moverTorreCima(casas - 1); 
}

void moverTorreDireita(int casas) {
    if (casas == 0) return;
    printf("Torre: Direita\n");
    moverTorreDireita(casas - 1);
}

//  BISPO 

void moverBispo(int casas)  }
    if (casas == 0) return; 
    for (int vertical = 0; vertical < 1; vertical++) { l
        for (int horizontal = 0; horizontal < 1; horizontal++) 
            printf("Bispo: Diagonal (Cima-Direita)\n");
        }
    }
    moverBispo(casas - 1); 
}


// RAINHA 

void moverRainha(int casas) {
    if (casas == 0) return;
    printf("Rainha: Cima\n");
    printf("Rainha: Direita\n");
    printf("Rainha: Diagonal (Cima-Direita)\n");
    moverRainha(casas - 1);
}


void moverCavalo() {
    printf("Movimento do Cavalo:\n");

    
    for (int vertical = 2; vertical >= 1; vertical--) {
        for (int horizontal = 1; horizontal <= 2; horizontal++) {
            if (vertical == 2 && horizontal == 1) {
                printf("Cavalo: 2 para cima, 1 para direita\n");
                continue; 
            }

            if (vertical == 1 && horizontal == 2) {
                printf("Cavalo: Posição final do L alcançada\n");
                break; // Sai do loop interno
            }
        }
    }
}


    int casasTorre = 3;   // Quantidade de casas para mover (recursão)
    int casasBispo = 2;
    int casasRainha = 3;

    printf("=== MOVIMENTO DA TORRE ===\n");
    moverTorreCima(casasTorre);
    moverTorreDireita(casasTorre);

    printf("\n=== MOVIMENTO DO BISPO ===\n");
    moverBispo(casasBispo);

    printf("\n=== MOVIMENTO DA RAINHA ===\n");
    moverRainha(casasRainha);

    printf("\n=== MOVIMENTO DO CAVALO ===\n");
    moverCavalo();

    return 0;
}
