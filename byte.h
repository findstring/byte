/*
    MIT License

    Copyright (c) 2026 Moinak Debnath

    Permission is hereby granted, free of charge, to any person obtaining a copy
    of this software and associated documentation files (the "Software"), to deal
    in the Software without restriction, including without limitation the rights
    to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
    copies of the Software, and to permit persons to whom the Software is
    furnished to do so, subject to the following conditions:

    The above copyright notice and this permission notice shall be included in all
    copies or substantial portions of the Software.

    THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
    IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
    FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
    AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
    LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
    OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
    SOFTWARE.
*/

#ifndef BYTE_H
#define BYTE_H

#define BYTE_VERSION "0.0.1"

// struct for BYTE
typedef struct {
    unsigned char value; // BYTE value
} BYTE;

// initialize BYTE struct
void byte_init(BYTE* byte);

// ON a bit at an index
void byte_on(BYTE* byte, unsigned char idx);

// OFF a bit at an index
void byte_off(BYTE* byte, unsigned char idx);

// Toggle Bit at an index
void byte_toggle(BYTE* byte, unsigned char idx);

// Returns number of ON bits
unsigned char byte_count(BYTE* byte);

// Checks whether bit is ON
unsigned char byte_is(BYTE* byte, unsigned char idx);

// Turns all bit 0
void byte_offall(BYTE* byte);

// Set a unique Byte value
void byte_set(BYTE* byte, unsigned char val);

// Turns all bit 1
void byte_onall(BYTE* byte);

// returns Byte Value
unsigned char byte_get(BYTE* byte);

#endif