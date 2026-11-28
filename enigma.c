// Settings
// Rotor order
// Rotor ring setting
// Rotor starting position
// Plugboard connections


// 26 letters (A-Z)
// [A-Z] -> [65-90]
// [a-z] -> [97-122]


// Enigma M3

// Rotor ABCDEFGHIJKLMNOPQRSTUVWXYZ Notch Turnover #
// ETW   ABCDEFGHIJKLMNOPQRSTUVWXYZ
// I     EKMFLGDQVZNTOWYHXUSPAIBRCJ Y     Q        1
// II    AJDKSIRUXBLHWTMCQGZNPYFVOE M     E        1
// III   BDFHJLCPRTXVZNYEIWGAKMUSQO D     V        1
// IV    ESOVPZJAYQUIRHXLNFTGKDCMWB R     J        1
// V     VZBRGITYUPSDNHLXAWMJQOFECK H     Z        1
// VI    JPGVOUMFYQBENHZRDKASXLICTW HU    ZM       2
// VII   NZJHGRCXMYSWBOUFAIVLPEKQDT HU    ZM       2
// VIII  FKQHTLXOCBJSPDZRAMEWNIUYGV HU    ZM       2
// UKW-B YRUHQSLDPXNGOKMIEBFZCWVJAT
// UKW-C FVPJIAOYEDRZXWGCTKUQSBNMHL


#include <stdio.h>
#include <string.h>

char rotor_output(char *rotor, size_t position, size_t offset)
{
    return rotor[(position + offset) % 26];
}

int main(int argc, char **argv)
{
    char *message = "HELLOWORLD";
    size_t length = strlen(message);

    char output[length + 1];
    memset(output, 0, sizeof(output));

    // Letters         DE  H   L  O  R    W
    // Alphabet     ABCDEFGHIJKLMNOPQRSTUVWXYZ
    char *rotor1 = "EKMFLGDQVZNTOWYHXUSPAIBRCJ";
    char *rotor2 = "AJDKSIRUXBLHWTMCQGZNPYFVOE";
    char *rotor3 = "BDFHJLCPRTXVZNYEIWGAKMUSQO";

    size_t offset1 = 5;
    size_t offset2 = 0;
    size_t offset3 = 0;

    // rotor letter changes
    for (size_t i = 0; i < length; ++i) {
        // Convert ASCII number (char) to number in range [0, 25] (size_t)
        size_t position = message[i] - 'A';

        char change1 = rotor_output(rotor1, position, offset1);
        char change2 = rotor_output(rotor2, position, offset2);
        char change3 = rotor_output(rotor3, position, offset3);

        output[i] = change3;

        printf("%c -> %c -> %c -> %c\n", message[i], change1, change2, change3);
    }

    printf("%s\n", message);
    printf("%s\n",  output);

    return 0;
}

