/*
 * XREFs of sub_18014069C @ 0x18014069C
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_1803EB970 @ 0x1803EB970 (sub_1803EB970.c)
 */

int __fastcall sub_18014069C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  _OWORD *v5; // rax
  _OWORD *v6; // r9
  __int64 v7; // r8
  __int128 v8; // xmm1
  unsigned int v9; // edi
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx

  v5 = a3;
  v6 = (_OWORD *)a1;
  v7 = 9LL;
  do
  {
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4] = v6[4];
    v5[5] = v6[5];
    v5[6] = v6[6];
    v5 += 8;
    v8 = v6[7];
    v6 += 8;
    *(v5 - 1) = v8;
    --v7;
  }
  while ( v7 );
  *v5 = *v6;
  v5[1] = v6[1];
  v9 = *(_DWORD *)(a1 + 4);
  if ( a2 != v9 )
  {
    a3[1] = a2;
    sub_1803EB970(a3 + 2, a2, v9);
    a3[14] = MulDiv(a3[14], a2, v9);
    a3[15] = MulDiv(a3[15], a2, v9);
    a3[18] = MulDiv(a3[18], a2, v9);
    a3[22] = MulDiv(a3[22], a2, v9);
    a3[26] = MulDiv(a3[26], a2, v9);
    v10 = MulDiv(a3[30], a2, v9);
    v11 = a3[31];
    a3[30] = v10;
    a3[31] = MulDiv(v11, a2, v9);
    v12 = MulDiv(a3[32], a2, v9);
    v13 = a3[33];
    a3[32] = v12;
    a3[33] = MulDiv(v13, a2, v9);
    sub_1803EB970(a3 + 34, a2, v9);
    sub_1803EB970(a3 + 38, a2, v9);
    sub_1803EB970(a3 + 42, a2, v9);
    a3[46] = MulDiv(a3[46], a2, v9);
    a3[47] = MulDiv(a3[47], a2, v9);
    sub_1803EB970(a3 + 52, a2, v9);
    a3[56] = MulDiv(a3[56], a2, v9);
    a3[57] = MulDiv(a3[57], a2, v9);
    a3[58] = MulDiv(a3[58], a2, v9);
    sub_1803EB970(a3 + 93, a2, v9);
    a3[92] = MulDiv(a3[92], a2, v9);
    a3[97] = MulDiv(a3[97], a2, v9);
    v14 = MulDiv(a3[98], a2, v9);
    v15 = a3[99];
    a3[98] = v14;
    a3[99] = MulDiv(v15, a2, v9);
    a3[100] = MulDiv(a3[100], a2, v9);
    sub_1803EB970(a3 + 176, a2, v9);
    a3[181] = MulDiv(a3[181], a2, v9);
    a3[180] = MulDiv(a3[180], a2, v9);
    sub_1803EB970(a3 + 182, a2, v9);
    a3[196] = MulDiv(a3[196], a2, v9);
    a3[197] = MulDiv(a3[197], a2, v9);
    sub_1803EB970(a3 + 204, a2, v9);
    sub_1803EB970(a3 + 213, a2, v9);
    a3[212] = MulDiv(a3[212], a2, v9);
    a3[217] = MulDiv(a3[217], a2, v9);
    v16 = MulDiv(a3[218], a2, v9);
    v17 = a3[219];
    a3[218] = v16;
    a3[219] = MulDiv(v17, a2, v9);
    a3[220] = MulDiv(a3[220], a2, v9);
    a3[251] = MulDiv(a3[251], a2, v9);
    a3[258] = MulDiv(a3[258], a2, v9);
    a3[259] = MulDiv(a3[259], a2, v9);
    sub_1803EB970(a3 + 260, a2, v9);
    v18 = MulDiv(a3[264], a2, v9);
    v19 = a3[265];
    a3[264] = v18;
    a3[265] = MulDiv(v19, a2, v9);
    a3[266] = MulDiv(a3[266], a2, v9);
    v20 = MulDiv(a3[138], a2, v9);
    v21 = a3[139];
    a3[138] = v20;
    a3[139] = MulDiv(v21, a2, v9);
    a3[143] = MulDiv(a3[143], a2, v9);
    a3[146] = MulDiv(a3[146], a2, v9);
    a3[147] = MulDiv(a3[147], a2, v9);
    a3[148] = MulDiv(a3[148], a2, v9);
    v22 = MulDiv(a3[168], a2, v9);
    v23 = a3[169];
    a3[168] = v22;
    LODWORD(v5) = MulDiv(v23, a2, v9);
    a3[169] = (_DWORD)v5;
  }
  return (int)v5;
}
