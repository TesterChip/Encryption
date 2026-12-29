#include <cs50.h>
#include <stdio.h>
#include <string.h>

void morse_data();
void morse_decode();

int main(void)
{
    printf("1. Morse Code system\n2. Morse Code Decoder\n");
    int option = get_int("Just Pick the no. to continue: ");

    if (option == 1)
    {
        morse_data();
    }
    else if (option == 2)
    {
        morse_decode();
    }
}

void morse_decode()
{
    char alphabet[26];
    alphabet[0] = 'A';
    alphabet[1] = 'B';
    alphabet[2] = 'C';
    alphabet[3] = 'D';
    alphabet[4] = 'E';
    alphabet[5] = 'F';
    alphabet[6] = 'G';
    alphabet[7] = 'H';
    alphabet[8] = 'I';
    alphabet[9] = 'J';
    alphabet[10] = 'K';
    alphabet[11] = 'L';
    alphabet[12] = 'M';
    alphabet[13] = 'N';
    alphabet[14] = 'O';
    alphabet[15] = 'P';
    alphabet[16] = 'Q';
    alphabet[17] = 'R';
    alphabet[18] = 'S';
    alphabet[19] = 'T';
    alphabet[20] = 'U';
    alphabet[21] = 'V';
    alphabet[22] = 'W';
    alphabet[23] = 'X';
    alphabet[24] = 'Y';
    alphabet[25] = 'Z';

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
                printf("%c", alphabet[4]);
                i += 1;
            }
            // ..
            else if (message[i + 1] == '.')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", alphabet[8]);
                    i += 2;
                }
                // ...
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[18]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[7]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", alphabet[21]);
                        i += 4;
                    }
                }
                // ..-
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[20]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[5]);
                        i += 4;
                    }
                }
            }
            // .-
            else if (message[i + 1] == '-')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", alphabet[0]);
                    i += 2;
                }
                // .-.
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[17]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[11]);
                        i += 4;
                    }
                }
                // .--
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[22]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[15]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", alphabet[9]);
                        i += 4;
                    }
                }
            }
        }
        // Starts with DASH (-)
        else if (message[i] == '-')
        {
            if (message[i + 1] == ' ' || message[i + 1] == '\0')
            {
                printf("%c", alphabet[19]);
                i += 1;
            }
            // -.
            else if (message[i + 1] == '.')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", alphabet[13]);
                    i += 2;
                }
                // -..
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[3]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[1]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", alphabet[23]);
                        i += 4;
                    }
                }
                // -.-
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[10]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[2]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", alphabet[24]);
                        i += 4;
                    }
                }
            }
            // --
            else if (message[i + 1] == '-')
            {
                if (message[i + 2] == ' ' || message[i + 2] == '\0')
                {
                    printf("%c", alphabet[12]);
                    i += 2;
                }
                // --.
                else if (message[i + 2] == '.')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[6]);
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        printf("%c", alphabet[25]);
                        i += 4;
                    }
                    else if (message[i + 3] == '-')
                    {
                        printf("%c", alphabet[16]);
                        i += 4;
                    }
                }
                // ---
                else if (message[i + 2] == '-')
                {
                    if (message[i + 3] == ' ' || message[i + 3] == '\0')
                    {
                        printf("%c", alphabet[14]);
                        i += 3;
                    }
                }
            }
        }
    }
    printf("\n");
}

void morse_data()
{
    string morse[27];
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

    string message = get_string("Enter Message Pls: ");
    size_t length = strlen(message);
    for (int i = 0; i < length; i++)
    {
        if (message[i] == 'A' || message[i] == 'a')
        {
            printf("%s ", morse[0]);
        }
        else if (message[i] == 'B' || message[i] == 'b')
        {
            printf("%s ", morse[1]);
        }
        else if (message[i] == 'C' || message[i] == 'c')
        {
            printf("%s ", morse[2]);
        }
        else if (message[i] == 'D' || message[i] == 'd')
        {
            printf("%s ", morse[3]);
        }
        else if (message[i] == 'E' || message[i] == 'e')
        {
            printf("%s ", morse[4]);
        }
        else if (message[i] == 'F' || message[i] == 'f')
        {
            printf("%s ", morse[5]);
        }
        else if (message[i] == 'G' || message[i] == 'g')
        {
            printf("%s ", morse[6]);
        }
        else if (message[i] == 'H' || message[i] == 'h')
        {
            printf("%s ", morse[7]);
        }
        else if (message[i] == 'I' || message[i] == 'i')
        {
            printf("%s ", morse[8]);
        }
        else if (message[i] == 'J' || message[i] == 'j')
        {
            printf("%s ", morse[9]);
        }
        else if (message[i] == 'K' || message[i] == 'k')
        {
            printf("%s ", morse[10]);
        }
        else if (message[i] == 'L' || message[i] == 'l')
        {
            printf("%s ", morse[11]);
        }
        else if (message[i] == 'M' || message[i] == 'm')
        {
            printf("%s ", morse[12]);
        }
        else if (message[i] == 'N' || message[i] == 'n')
        {
            printf("%s ", morse[13]);
        }
        else if (message[i] == 'O' || message[i] == 'o')
        {
            printf("%s ", morse[14]);
        }
        else if (message[i] == 'P' || message[i] == 'p')
        {
            printf("%s ", morse[15]);
        }
        else if (message[i] == 'Q' || message[i] == 'q')
        {
            printf("%s ", morse[16]);
        }
        else if (message[i] == 'R' || message[i] == 'r')
        {
            printf("%s ", morse[17]);
        }
        else if (message[i] == 'S' || message[i] == 's')
        {
            printf("%s ", morse[18]);
        }
        else if (message[i] == 'T' || message[i] == 't')
        {
            printf("%s ", morse[19]);
        }
        else if (message[i] == 'U' || message[i] == 'u')
        {
            printf("%s ", morse[20]);
        }
        else if (message[i] == 'V' || message[i] == 'v')
        {
            printf("%s ", morse[21]);
        }
        else if (message[i] == 'W' || message[i] == 'w')
        {
            printf("%s ", morse[22]);
        }
        else if (message[i] == 'X' || message[i] == 'x')
        {
            printf("%s ", morse[23]);
        }
        else if (message[i] == 'Y' || message[i] == 'y')
        {
            printf("%s ", morse[24]);
        }
        else if (message[i] == 'Z' || message[i] == 'z')
        {
            printf("%s ", morse[25]);
        }
        else if (message[i] == ' ')
        {
            printf("%s ", morse[26]);
        }
    }
    printf("\n");
}
