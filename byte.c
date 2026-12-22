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

#include "byte.h"

void byte_init(BYTE* byte)
{
    byte->value = 0;
}

void byte_on(BYTE* byte, unsigned char idx)
{
    if (idx > 7) return;

    byte->value |= (1u << idx);
}

void byte_off(BYTE* byte, unsigned char idx)
{
    if (idx > 7) return;

    byte->value &= ~(1u << idx);
}

void byte_toggle(BYTE* byte, unsigned char idx)
{
    if (idx > 7) return;

    byte->value ^= (1u << idx);
}

unsigned char byte_count(BYTE* byte)
{
    unsigned char count = 0;
    for(unsigned char i = 0; i < 8; i++){
        if(!byte_is(byte, i)){
            continue;
        }
        count++;
    }
    return count;
}

unsigned char byte_is(BYTE* byte, unsigned char idx)
{
    if (idx > 7) return 0;

    return (byte->value & (1u << idx)) != 0;
}

void byte_offall(BYTE* byte)
{
    byte->value = 0;
}

void byte_set(BYTE* byte, unsigned char val)
{
    byte->value = val;
}

void byte_onall(BYTE* byte)
{
    byte->value = 255;
}

unsigned char byte_get(BYTE* byte)
{
    return byte->value;
}