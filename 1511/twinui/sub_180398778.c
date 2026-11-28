/*
 * XREFs of sub_180398778 @ 0x180398778
 * Callers:
 *     sub_180333FC0 @ 0x180333FC0 (sub_180333FC0.c)
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 *     sub_1803983C4 @ 0x1803983C4 (sub_1803983C4.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 *     sub_1805B8C90 @ 0x1805B8C90 (sub_1805B8C90.c)
 * Callees:
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 *     sub_180398640 @ 0x180398640 (sub_180398640.c)
 *     sub_180398A54 @ 0x180398A54 (sub_180398A54.c)
 */

int *__fastcall sub_180398778(unsigned int a1, int a2, unsigned int a3, int a4, char a5, char a6, __int64 a7)
{
  char *v10; // rax
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // r15d
  int v14; // eax
  _DWORD *v15; // rsi
  int v16; // r11d
  int v17; // r14d
  unsigned int v18; // edx
  int v19; // r11d
  int v20; // r10d
  int v21; // eax
  int v22; // eax
  int v23; // r10d
  int *result; // rax
  __int128 v25; // [rsp+30h] [rbp-30h] BYREF
  int nNumerator[4]; // [rsp+40h] [rbp-20h] BYREF
  int nDenominator[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-8h]
  int v29; // [rsp+5Ch] [rbp-4h]

  LODWORD(v25) = a4;
  v28 = a3;
  v29 = a2;
  v10 = sub_18004C2A8(a1, a2, a4, a6);
  LOBYTE(v11) = a5;
  *(_OWORD *)a7 = *(_OWORD *)v10;
  *(_OWORD *)(a7 + 16) = *((_OWORD *)v10 + 1);
  *(_OWORD *)(a7 + 32) = *((_OWORD *)v10 + 2);
  *(_OWORD *)(a7 + 48) = *((_OWORD *)v10 + 3);
  *(_OWORD *)(a7 + 64) = *((_OWORD *)v10 + 4);
  *(_OWORD *)(a7 + 80) = *((_OWORD *)v10 + 5);
  *(_OWORD *)(a7 + 96) = *((_OWORD *)v10 + 6);
  *(_OWORD *)(a7 + 112) = *((_OWORD *)v10 + 7);
  sub_180398A54(a3, v11, nNumerator, nDenominator);
  v12 = nNumerator[0];
  v13 = nDenominator[0];
  *(_QWORD *)a7 = *(_QWORD *)sub_180286080(nNumerator, (int *)a7, nNumerator[0], nDenominator[0]);
  if ( a1 - 1 <= 1 || a1 - 4 <= 1 )
  {
    v14 = 2 * sub_180398488(a1, a3, a4);
    *(_DWORD *)a7 += v14;
    *(_DWORD *)(a7 + 4) += v14;
  }
  v15 = (_DWORD *)(a7 + 24);
  *(_OWORD *)(a7 + 8) = *(_OWORD *)sub_1802252B4(nNumerator, (int *)(a7 + 8), v12, v13);
  *(_OWORD *)(a7 + 24) = *(_OWORD *)sub_1802252B4(nNumerator, (int *)(a7 + 24), v12, v13);
  if ( a1 == 1 || a1 == 4 )
  {
    v16 = *(_DWORD *)(a7 + 32) - *(_DWORD *)(a7 + 24);
    v17 = *(_DWORD *)(a7 + 36) - *(_DWORD *)(a7 + 28);
    nNumerator[0] = 0;
    nNumerator[1] = 0;
    nDenominator[0] = v16;
    nDenominator[1] = v17;
    sub_180398640(a1, v29, v28, nDenominator, nNumerator);
    if ( (_DWORD)v25 || a1 != 1 || v18 > 1 )
    {
      v23 = *v15 + v19 / 2;
      DWORD1(v25) = *(_DWORD *)(a7 + 28) + v17 / 2 - nNumerator[1] / 2;
      LODWORD(v25) = v23 - nNumerator[0] / 2;
      DWORD2(v25) = v25 + nNumerator[0];
      v22 = DWORD1(v25) + nNumerator[1];
    }
    else
    {
      v20 = MulDiv(-15, v12, v13) + (*(_DWORD *)(a7 + 12) + *(_DWORD *)(a7 + 20)) / 2 - nNumerator[1] / 2;
      v21 = (*(_DWORD *)(a7 + 8) + *(_DWORD *)(a7 + 16)) / 2;
      DWORD1(v25) = v20;
      LODWORD(v25) = v21 - nNumerator[0] / 2;
      DWORD2(v25) = v25 + nNumerator[0];
      v22 = v20 + nNumerator[1];
    }
    HIDWORD(v25) = v22;
    *(_OWORD *)v15 = v25;
  }
  *(_OWORD *)(a7 + 40) = *(_OWORD *)sub_1802252B4((int *)&v25, (int *)(a7 + 40), v12, v13);
  *(_OWORD *)(a7 + 56) = *(_OWORD *)sub_1802252B4((int *)&v25, (int *)(a7 + 56), v12, v13);
  *(_OWORD *)(a7 + 72) = *(_OWORD *)sub_1802252B4((int *)&v25, (int *)(a7 + 72), v12, v13);
  *(_QWORD *)(a7 + 88) = *(_QWORD *)sub_180286080((int *)&v25, (int *)(a7 + 88), v12, v13);
  *(_OWORD *)(a7 + 96) = *(_OWORD *)sub_1802252B4((int *)&v25, (int *)(a7 + 96), v12, v13);
  result = sub_1802252B4((int *)&v25, (int *)(a7 + 112), v12, v13);
  *(_OWORD *)(a7 + 112) = *(_OWORD *)result;
  return result;
}
