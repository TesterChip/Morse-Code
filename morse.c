#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
void Eng_list();
void morse_data(string list[]);
void morse_decode(char list[]);

int option;

int main(void)
{
    printf("1. Morse Code system\n2. Morse Code Decoder\n");
    option = get_int("Just Pick the no. to continue: ");

    Eng_list();
}

void Eng_list()
{
    char English[38] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
                        'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z',
                        '?', '.', '0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
    string morse[39];
    morse[0] = ".-";    // A
    morse[1] = "-...";  // B
    morse[2] = "-.-.";  // C
    morse[3] = "-..";   // D
    morse[4] = ".";     // E
    morse[5] = "..-.";  // F
    morse[6] = "--.";   // G
    morse[7] = "....";  // H
    morse[8] = "..";    // I
    morse[9] = ".---";  // J
    morse[10] = "-.-";  // K
    morse[11] = ".-.."; // L
    morse[12] = "--";   // M
    morse[13] = "-.";   // N
    morse[14] = "---";  // O
    morse[15] = ".--."; // P
    morse[16] = "--.-"; // Q
    morse[17] = ".-.";  // R
    morse[18] = "...";  // S
    morse[19] = "-";    // T
    morse[20] = "..-";  // U
    morse[21] = "...-"; // V
    morse[22] = ".--";  // W
    morse[23] = "-..-"; // X
    morse[24] = "-.--"; // Y
    morse[25] = "--.."; // Z
    morse[26] = " / ";
    morse[27] = "..--..";
    morse[28] = ".-.-.-";
    morse[29] = "-----"; // 0
    morse[30] = ".----"; // 1
    morse[31] = "..---"; // 2
    morse[32] = "...--"; // 3
    morse[33] = "....-"; // 4
    morse[34] = "....."; // 5
    morse[35] = "-...."; // 6
    morse[36] = "--..."; // 7
    morse[37] = "---.."; // 8
    morse[38] = "----."; // 9
    if (option == 1)
    {
        morse_data(morse);
    }
    else if (option == 2)
    {
        morse_decode(English);
    }
}

void morse_decode(char list[])
{
    string message = get_string("Enter Message Pls: ");
    size_t length = strlen(message);
    for (int i = 0; i < length; i++)
    {
        if (message[i] == '/')
        {
            printf(" ");
            if (message[i + 1] == ' ')
            {
                i += 1;
            }
        }
        // Starts with DOT (.)
        else if (message[i] == '.')
        {
            if (message[i + 1] == ' ' || message[i + 1] == '\0')
            {
                printf("%c", list[4]);
                i += 1;
            }
            // ..
            else if (message[i + 1] == '.')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", list[8]);
                    i += 2;
                }
                // ...
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[18]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", list[7]); // H (....)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", list[33]); // 5 (.....)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", list[32]); // 4 (....-)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", list[21]); // V (...-)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", list[31]); // 3 (...--)
                            i += 4;
                        }
                    }
                }
                // ..-
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[20]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", list[5]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == '.' && message[i + 5] == '.')
                        {
                            printf("%c", list[26]); // ? (..--..)
                            i += 5;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", list[30]); // 2 (..---)
                            i += 4;
                        }
                    }
                }
            }
            // .-
            else if (message[i + 1] == '-')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", list[0]);
                    i += 2;
                }
                // .-.
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[17]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", list[11]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == '.')
                        {
                            if (message[i + 5] == '-')
                            {
                                printf("%c", list[27]);
                                i += 5;
                            }
                        }
                    }
                }
                // .--
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[22]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", list[15]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", list[9]); // J (.---)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", list[29]); // 1 (.----)
                            i += 4;
                        }
                    }
                }
            }
        }
        // Starts with DASH (-)
        else if (message[i] == '-')
        {
            if (message[i + 1] == ' ' || message[i + 1] == '\0')
            {
                printf("%c", list[19]);
                i += 1;
            }
            // -.
            else if (message[i + 1] == '.')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", list[13]);
                    i += 2;
                }
                // -..
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[3]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", list[1]); // B (-...)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", list[34]); // 6 (-....)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", list[23]);
                        i += 4;
                    }
                }
                // -.-
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[10]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", list[2]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", list[24]);
                        i += 4;
                    }
                }
            }
            // --
            else if (message[i + 1] == '-')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", list[12]);
                    i += 2;
                }
                // --.
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[6]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", list[25]); // Z (--..)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", list[35]); // 7 (--...)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", list[16]);
                        i += 4;
                    }
                }
                // ---
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", list[14]); // O (---)
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        if (message[i + 4] == '.')
                        {
                            printf("%c", list[36]); // 8 (---..)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == '.')
                        {
                            printf("%c", list[37]); // 9 (----.)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", list[28]); // 0 (-----)
                            i += 4;
                        }
                    }
                }
            }
        }
    }
    printf("\n");
}

void morse_data(string list[])
{
    string message = get_string("Enter Message Pls: ");
    size_t length = strlen(message);
    for (int i = 0; i < length; i++)
    {
        if (message[i] == 'A' || message[i] == 'a')
        {
            printf("%s ", list[0]);
        }
        else if (message[i] == 'B' || message[i] == 'b')
        {
            printf("%s ", list[1]);
        }
        else if (message[i] == 'C' || message[i] == 'c')
        {
            printf("%s ", list[2]);
        }
        else if (message[i] == 'D' || message[i] == 'd')
        {
            printf("%s ", list[3]);
        }
        else if (message[i] == 'E' || message[i] == 'e')
        {
            printf("%s ", list[4]);
        }
        else if (message[i] == 'F' || message[i] == 'f')
        {
            printf("%s ", list[5]);
        }
        else if (message[i] == 'G' || message[i] == 'g')
        {
            printf("%s ", list[6]);
        }
        else if (message[i] == 'H' || message[i] == 'h')
        {
            printf("%s ", list[7]);
        }
        else if (message[i] == 'I' || message[i] == 'i')
        {
            printf("%s ", list[8]);
        }
        else if (message[i] == 'J' || message[i] == 'j')
        {
            printf("%s ", list[9]);
        }
        else if (message[i] == 'K' || message[i] == 'k')
        {
            printf("%s ", list[10]);
        }
        else if (message[i] == 'L' || message[i] == 'l')
        {
            printf("%s ", list[11]);
        }
        else if (message[i] == 'M' || message[i] == 'm')
        {
            printf("%s ", list[12]);
        }
        else if (message[i] == 'N' || message[i] == 'n')
        {
            printf("%s ", list[13]);
        }
        else if (message[i] == 'O' || message[i] == 'o')
        {
            printf("%s ", list[14]);
        }
        else if (message[i] == 'P' || message[i] == 'p')
        {
            printf("%s ", list[15]);
        }
        else if (message[i] == 'Q' || message[i] == 'q')
        {
            printf("%s ", list[16]);
        }
        else if (message[i] == 'R' || message[i] == 'r')
        {
            printf("%s ", list[17]);
        }
        else if (message[i] == 'S' || message[i] == 's')
        {
            printf("%s ", list[18]);
        }
        else if (message[i] == 'T' || message[i] == 't')
        {
            printf("%s ", list[19]);
        }
        else if (message[i] == 'U' || message[i] == 'u')
        {
            printf("%s ", list[20]);
        }
        else if (message[i] == 'V' || message[i] == 'v')
        {
            printf("%s ", list[21]);
        }
        else if (message[i] == 'W' || message[i] == 'w')
        {
            printf("%s ", list[22]);
        }
        else if (message[i] == 'X' || message[i] == 'x')
        {
            printf("%s ", list[23]);
        }
        else if (message[i] == 'Y' || message[i] == 'y')
        {
            printf("%s ", list[24]);
        }
        else if (message[i] == 'Z' || message[i] == 'z')
        {
            printf("%s ", list[25]);
        }
        else if (message[i] == ' ')
        {
            printf("%s ", list[26]);
        }
        else if (message[i] == '?')
        {
            printf("%s ", list[27]);
        }
        else if (message[i] == '.')
        {
            printf("%s ", list[28]);
        }
        else if (message[i] == '0')
        {
            printf("%s ", list[29]);
        }
        else if (message[i] == '1')
        {
            printf("%s ", list[30]);
        }
        else if (message[i] == '2')
        {
            printf("%s ", list[31]);
        }
        else if (message[i] == '3')
        {
            printf("%s ", list[32]);
        }
        else if (message[i] == '4')
        {
            printf("%s ", list[33]);
        }
        else if (message[i] == '5')
        {
            printf("%s ", list[34]);
        }
        else if (message[i] == '6')
        {
            printf("%s ", list[35]);
        }
        else if (message[i] == '7')
        {
            printf("%s ", list[36]);
        }
        else if (message[i] == '8')
        {
            printf("%s ", list[37]);
        }
        else if (message[i] == '9')
        {
            printf("%s ", list[38]);
        }
    }
    printf("\n");
}
