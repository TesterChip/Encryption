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
    char alphabet[38];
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
    alphabet[26] = '?';
    alphabet[27] = '.';
    alphabet[28] = '0';
    alphabet[29] = '1';
    alphabet[30] = '2';
    alphabet[31] = '3';
    alphabet[32] = '4';
    alphabet[33] = '5';
    alphabet[34] = '6';
    alphabet[35] = '7';
    alphabet[36] = '8';
    alphabet[37] = '9';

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
                        if(message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", alphabet[7]); // H (....)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", alphabet[33]); // 5 (.....)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", alphabet[32]); // 4 (....-)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                       if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", alphabet[21]); // V (...-)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", alphabet[31]); // 3 (...--)
                            i += 4;
                        }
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
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == '.' && message[i + 5] == '.')
                        {
                            printf("%c", alphabet[26]); // ? (..--..)
                            i += 5;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", alphabet[30]); // 2 (..---)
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
                    else if (message[i + 3] == '-'){
                        if(message[i + 4] == '.'){
                            if(message[i + 5] == '-'){
                                printf("%c", alphabet[27]);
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
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", alphabet[9]); // J (.---)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", alphabet[29]); // 1 (.----)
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
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", alphabet[1]); // B (-...)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", alphabet[34]); // 6 (-....)
                            i += 4;
                        }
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
                        if (message[i + 4] == ' ' || message[i + 4] == '\0')
                        {
                            printf("%c", alphabet[25]); // Z (--..)
                            i += 4;
                        }
                        else if (message[i + 4] == '.')
                        {
                            printf("%c", alphabet[35]); // 7 (--...)
                            i += 4;
                        }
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
                        printf("%c", alphabet[14]); // O (---)
                        i += 3;
                    }
                    else if (message[i + 3] == '.')
                    {
                        if (message[i + 4] == '.')
                        {
                            printf("%c", alphabet[36]); // 8 (---..)
                            i += 4;
                        }
                    }
                    else if (message[i + 3] == '-')
                    {
                        if (message[i + 4] == '.')
                        {
                            printf("%c", alphabet[37]); // 9 (----.)
                            i += 4;
                        }
                        else if (message[i + 4] == '-')
                        {
                            printf("%c", alphabet[28]); // 0 (-----)
                            i += 4;
                        }
                    }
                }
            }
        }
    }
    printf("\n");
}

void morse_data()
{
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
    morse[29] = "-----"; //0
    morse[30] = ".----"; //1
    morse[31] = "..---";  // 2
    morse[32] = "...--";  // 3
    morse[33] = "....-";  // 4
    morse[34] = ".....";  // 5
    morse[35] = "-....";  // 6
    morse[36] = "--...";  // 7
    morse[37] = "---..";  // 8
    morse[38] = "----.";  // 9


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
        else if (message[i] == '?')
        {
            printf("%s ", morse[27]);
        }
        else if (message[i] == '.')
        {
            printf("%s ", morse[28]);
        }
        else if (message[i] == '0')
        {
            printf("%s ", morse[29]);
        }
        else if (message[i] == '1')
        {
            printf("%s ", morse[30]);
        }
        else if (message[i] == '2')
        {
            printf("%s ", morse[31]);
        }
        else if (message[i] == '3')
        {
            printf("%s ", morse[32]);
        }
        else if (message[i] == '4')
        {
            printf("%s ", morse[33]);
        }
        else if (message[i] == '5')
        {
            printf("%s ", morse[34]);
        }
        else if (message[i] == '6')
        {
            printf("%s ", morse[35]);
        }
        else if (message[i] == '7')
        {
            printf("%s ", morse[36]);
        }
        else if (message[i] == '8')
        {
            printf("%s ", morse[37]);
        }
        else if (message[i] == '9')
        {
            printf("%s ", morse[38]);
        }

    }
    printf("\n");
}
