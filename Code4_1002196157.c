// Van Quach 1002196157 //

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "DrawTool.h"

int main()
{
    char input_string[MAXMAPSIZE + 1] = {0};

    char delimiter[MAXMAPSIZE] = {"(),"};

    char *token1 = NULL;

    char *token2 = NULL;

    char *token3 = NULL;

    char *token4 = NULL;

    char *token5 = NULL;

    char array[MAXMAPSIZE][MAXMAPSIZE] = {{0}};

    int usersize;

    int row;

    int col;

    char action;

    int spots;

    char mark;

    InitializeMap(array, &usersize);

    PrintInstructions();

    PrintMap(array, usersize);

    printf("\n");

    printf("Enter draw command (enter Q to quit): ");

    fgets(input_string, sizeof(input_string) + 1, stdin);

    token1 = strtok(input_string, delimiter);

    action = toupper(*token1);

    while (action != 'Q')
    {
        token2 = strtok(NULL, delimiter);

        token3 = strtok(NULL, delimiter);

        token4 = strtok(NULL, delimiter);

        token5 = strtok(NULL, delimiter);

        if ((token2 == NULL) || (token3 == NULL) || (token4 == NULL) || (token5 == NULL))
        {
            printf("\n");

            printf("That draw command is unknown\n");

            PrintMap(array, usersize);

            printf("\n");
        }
        else
        {
            row = atoi(token2);

            col = atoi(token3);

            (action == 'P') ? (spots = 1) : (spots = atoi(token4));

            mark = *token5;

            (mark == '\n') ? (mark = 'X') : (mark = *token5);

            if ((action == 'P') || (action == 'H') || (action == 'V'))
            {
                if ((row >= 0) && (row < usersize) && (col >= 0) && (col < usersize) && (spots > 0))
                {
                    if (action == 'P')
                    {
                        DrawLine(array, row, col, action, spots, mark);

                        PrintMap(array, usersize);

                        printf("\n");
                    }
                    else if (action == 'H')
                    {
                        if (spots <= (usersize - col))
                        {
                            DrawLine(array, row, col, action, spots, mark);

                            PrintMap(array, usersize);

                            printf("\n");
                        }
                        else
                        {
                            printf("\n");

                            printf("That draw command is out of range\n");

                            PrintMap(array, usersize);

                            printf("\n");
                        }
                    }
                    else if (action == 'V')
                    {
                        if (spots <= (usersize - row))
                        {
                            DrawLine(array, row, col, action, spots, mark);

                            PrintMap(array, usersize);

                            printf("\n");
                        }
                        else
                        {
                            printf("\n");

                            printf("That draw command is out of range\n");

                            PrintMap(array, usersize);

                            printf("\n");
                        }
                    }
                }
                else
                {
                    printf("\n");

                    printf("That draw command is out of range\n");

                    PrintMap(array, usersize);

                    printf("\n");
                }
            }
            else
            {
                printf("\n");

                printf("That draw command is unknown\n");

                PrintMap(array, usersize);

                printf("\n");
            }
        }

        printf("Enter draw command (enter Q to quit): ");

        fgets(input_string, sizeof(input_string) + 1, stdin);

        token1 = strtok(input_string, delimiter);

        action = toupper(*token1);
    }

    return 0;
}
