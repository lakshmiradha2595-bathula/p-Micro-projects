#include<stdio.h>
#include<stdlib.h>
char board[3][3];
void initBoard(void)
{
int i, j;
char pos = '1';
for (i = 0; i < 3; i++)
for (j = 0; j < 3; j++)
board[i][j] = pos++;
}
void display(void)
{
int i;
printf("\n");
for (i = 0; i < 3; i++)
{
printf(" %c | %c | %c\n", board[i][0], board[i][1], board[i][2]);
if (i < 2)
printf("---|---|---\n");
}
printf("\n");
}
int makeMove(int pos, char mark)
{
int r, c;
if (pos < 1 || pos > 9)
return 0; 
  r = (pos - 1) / 3;
c = (pos - 1) % 3;
if (board[r][c] == 'X' || board[r][c] == 'O')
return 0;
board[r][c] = mark;
return 1;
}
int checkWin(char m)
{
int i;
for (i = 0; i < 3; i++)
{
if (board[i][0] == m && board[i][1] == m && board[i][2] == m)
return 1;
if (board[0][i] == m && board[1][i] == m && board[2][i] == m)
return 1;
}
if (board[0][0] == m && board[1][1] == m && board[2][2] == m)
return 1;
if (board[0][2] == m && board[1][1] == m && board[2][0] == m)
return 1;
return 0;
}
int readMove(int player, char mark)
{
char buf[30];
int pos;
printf("Player %d (%c), enter position (1-9): ", player, mark);
if (fgets(buf, sizeof(buf), stdin) == NULL)
exit(0);
if (sscanf(buf, "%d", &pos) != 1)
return 0;
return pos;
}
int main()
{
int player = 1, moves = 0;
char mark;
initBoard();
display();
while (moves < 9)
{
mark = (player == 1) ? 'X' : 'O';
if (!makeMove(readMove(player, mark), mark))
{
printf("Invalid move. Try again.\n");
continue;
}
moves++;
display();
if (checkWin(mark))
{
printf("Player %d (%c) wins!\n", player, mark);
return 0;
}
player = 3 - player;
}
printf("The game is a draw.\n");
return 0;
}
Output 1 (Win):
1 | 2 | 3
---|---|--- 4 | 5 | 6
---|---|--- 7 | 8 | 9 
Player 1 (X), enter position (1-9): 1
X | 2 | 3
---|---|--- 4 | 5 | 6
---|---|--- 7 | 8 | 9
Player 2 (O), enter position (1-9): 4
X | 2 | 3
---|---|--- O | 5 | 6
---|---|--- 7 | 8 | 9
Player 1 (X), enter position (1-9): 2
X | X | 3
---|---|--- O | 5 | 6
---|---|--- 7 | 8 | 9
Player 2 (O), enter position (1-9): 5
X | X | 3
---|---|--- O | O | 6
---|---|--- 7 | 8 | 9
Player 1 (X), enter position (1-9): 3
X | X | X
---|---|--- O | O | 6
---|---|--- 7 | 8 | 9
Player 1 (X) wins! 
Output 2 (Invalid move):
Player 1 (X), enter position (1-9): 5
1 | 2 | 3
---|---|--- 4 | X | 6
---|---|--- 7 | 8 | 9
Player 2 (O), enter position (1-9): 5
Invalid move. Try again. Player 2 (O), enter position (1-9): 12
Invalid move. Try again. Player 2 (O), enter position (1-9): 1
O | 2 | 3
---|---|--- 4 | X | 6
---|---|--- 7 | 8 | 9
Output 3 (Draw, last move of the same game as Output 2):
Player 1 (X), enter position (1-9): 9
O | X | X
---|---|--- X | X | O
---|---|--- O | O | X
The game is a draw.
