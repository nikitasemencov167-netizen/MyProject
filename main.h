#pragma once
#include <iostream>
using namespace std;
#include <stdio.h>
#include <string>
#include <cctype>
#include <sstream>
#include <Windows.h>
#include <conio.h>
#include <iomanip>
#include <ctime>
#include <new>
#include <bitset>
#include <filesystem>
#include <fstream>
#include <cstdlib>

void Info();
void INFO();
void info();
void moveCursor(int x, int y);
void SetColor(short int pnTextColor, short int pnBKColor);
int moving(int nl, int nc);
void semester1();
void dopoln();
int Lab2_1();
int Lab2_2();
int Lab3();
int Lab4();
int Lab1();
int Lab2();
int Lab_mask();
int Lab_bug();
int Lab_macros();
int Lab_shifr_Cezar();
int Lab_shifr_Dynamic();
int Lab_shifr_Bit();
void shifr();
string CezarCipher(string text, int shift);
string DynamicCipher(string text, int startShift);
string DynamicDecipher(string text, int startShift);
string BitShiftEncrypt(string text, int shift);
string BitShiftDecrypt(string text, int shift);
double inputDoubleWithCancel();
