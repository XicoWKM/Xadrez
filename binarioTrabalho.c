#include<stdio.h>

// minha ideia para o funcionamento
// cada peça vai ter u numero, peão branco 2, bispo branco 4, cavalo branco 6, torre branca 8, rainha branca 10, rei branco 12
//peão preto 14, bispo preto 16, cavalo 18 , torre preta 20, rainha preta 22, rei preto 24
//o quadrado de baixo dele vai ser definido por 0 ou 1
//ou seja peão branco em casa branco é é 2, peão branco em casa preta  é 3. 
//ai vou ter varias matrizes com os desenhos que vão ser printando nas tela
//os movimentos vão ser pelas setinhas

int tabuleiro[8][8] = {
    {20,19,16,23,24,17,18,21},
    {15,14,15,14,15,14,15,14},  
    {0 ,1 ,0 ,1 ,0 ,1 ,0 ,1 },
    {1 ,0 ,1 ,0 ,1 ,0 ,1 ,0 },
    {0 ,1 ,0 ,1 ,0 ,1 ,0 ,1 },
    {1 ,0 ,1 ,0 ,1 ,0 ,1 ,0 },
    {2 ,3 ,2 ,3 ,2 ,3 ,2 ,3 },
    {9 ,6 ,5 ,10,13,4 ,7 ,8 }
};

int main(){

    for(int i=0;i<8;i++){
        for(int i2=0; i2<8;i2++)
            printf("%d ",tabuleiro[i][i2]);
        printf("\n");
    }

    return 0;
}

