#include <stdio.h>
#define SIZE 8

void int_Board(char board[SIZE][SIZE])
{
    char alb[SIZE]={'t','c','n','q','k','n','c','t'};
    char negru[SIZE]={'T','C','N','Q','K','N','C','T'};
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            if(i==0) {
                board[i][j] = negru[j];
            } else if(i==1) {
                board[i][j] = 'P';
            } else if(i==6) {
                board[i][j] = 'p';
            } else if(i==7) {
                board[i][j] = alb[j];
            } else {
                if((i+j)%2 == 0)
                    board[i][j] = 'o';
                else
                    board[i][j] = '#';
            }   
        }
    }
}   



void print_Board(char board[SIZE][SIZE])
{
    printf("   ");
    for(int m=0;m<8;m++)
        printf("%c ",'a'+m);
    printf("\n");
    printf("  _ _ _ _ _ _ _ _ _\n");
    for(int i=0;i<SIZE;i++)
    {
        printf("%d| ",8-i);
        for(int j=0;j<SIZE;j++)
        {
            printf("%c ",board[i][j]);
        }
        printf("\n");
    }
}

void miscare_piesa(char board[SIZE][SIZE],char cord_intX, int cord_intY,char cord_outX, int cord_outY)
{
    int X1=cord_intX-'a', X2=cord_outX-'a';
    int Y1=8-cord_intY,Y2=8-cord_outY;
    board[Y2][X2]=board[Y1][X1];
    if((X1+Y1)%2==0)
        board[Y1][X1]='o';
    else
        board[Y1][X1]='#';
}



int main()
{
    char board[SIZE][SIZE];
    int r1,r2;
    char c1,c2;
    int_Board(board);
    while(1)
    {
        print_Board(board);
        printf("alege o piesa si dupa mut-o:\n");
        if(scanf(" %c%d %c%d",&c1,&r1,&c2,&r2)!=4 || c1<'a' || c1>'h' || r1<1 || r1>8 || c2<'a' || c2>'h' || r2<1 || r2>8)
        {
            printf("coordonate incorecte\n");
            fflush(stdin);
            continue;
        }
        miscare_piesa(board,c1,r1,c2,r2);
    }
    return 0;
}