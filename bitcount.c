//EECE 287: C Programming Assignment
//Written by Ben Gold

#include <stdio.h>
#include <stdlib.h>

int bits(int byte) {
    //see line 24 for why byte is an int and not a char
    int ones = 0;
    for(int i = 0; i < 8; i++) {
        if(byte & (1<<i)) {
            ones++;
        }
    }
    return ones;
}

int main(int argc, char* argv[]) {
    int counter[9] = {0};
    int oneTotal = 0;
    int zeroTotal = 0;

    int text;
    //getchar reads characters as ints, so no need for char --> int conversion
    while ((text = getchar()) != EOF) {
    int currentBits = bits(text);
    counter[currentBits]++;
    //oneTotal and zeroTotal will logically always add up to 8 per individual byte
    oneTotal += currentBits;
    zeroTotal += (8-currentBits);
    }

    for(int i = 0; i < 9; i++){
        printf("%d: %d\n", i, counter[i]);
    }

    int byteTotal = (oneTotal + zeroTotal) / 8;
    printf("There are %d bytes overall.\n", byteTotal);

    printf("There are %d 1-bits overall, and %d 0-bits.\n", oneTotal, zeroTotal);

    return 0;
}