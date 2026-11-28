/*
 * XREFs of sub_18059EFC8 @ 0x18059EFC8
 * Callers:
 *     sub_180460270 @ 0x180460270 (sub_180460270.c)
 *     sub_1805B8C90 @ 0x1805B8C90 (sub_1805B8C90.c)
 * Callees:
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     sub_18059F23C @ 0x18059F23C (sub_18059F23C.c)
 */

unsigned __int64 __fastcall sub_18059EFC8(_DWORD *a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  int v6; // esi
  int v7; // r14d
  float v8; // xmm1_4
  int v9; // edi
  int v10; // ebx
  int v11; // r13d
  int v12; // eax
  int v13; // esi
  int v14; // r14d
  int v16; // [rsp+60h] [rbp+40h]
  int v17; // [rsp+68h] [rbp+48h]
  __int64 v18; // [rsp+70h] [rbp+50h]
  unsigned __int64 v19; // [rsp+70h] [rbp+50h]

  v4 = a1[2] - *a1 + 2;
  v18 = *a3;
  v5 = a1[3] - a1[1] + 2;
  v6 = *a3;
  if ( HIDWORD(*a3) == 3 * ((int)HIDWORD(*a3) / 3) || v6 != 3 * (v6 / 3) && (int)HIDWORD(*a3) > v6 )
  {
    v7 = (int)ceilf((float)((float)SHIDWORD(v18) / 3.0) * 2.0);
  }
  else
  {
    v7 = HIDWORD(*a3);
    v6 = (int)ceilf((float)((float)(int)v18 / 3.0) * 2.0);
  }
  v8 = (float)(int)(v4 * v6) / (float)(int)(v5 * v7);
  if ( v8 <= 4.0 && (int)(v4 * v6) <= 2048 || v6 <= 1 )
  {
    if ( v8 < 0.25 || (int)(v5 * v7) > 2048 )
    {
      do
      {
        if ( v7 <= 1 )
          break;
        v6 *= 2;
        v7 /= 2;
        if ( (int)(v4 * v6) > 2048 )
          break;
      }
      while ( (float)((float)(int)(v4 * v6) / (float)(int)(v5 * v7)) < 0.25 );
    }
  }
  else
  {
    do
    {
      v7 *= 2;
      v6 /= 2;
    }
    while ( (int)(v5 * v7) <= 2048 && (float)((float)(int)(v4 * v6) / (float)(int)(v5 * v7)) > 4.0 && v6 > 1 );
  }
  if ( a2 )
  {
    v9 = a2[2] - *a2 + 2;
    v10 = a2[3] - a2[1] + 2;
    v11 = sub_18059F23C((unsigned int)v6, v4, (unsigned int)v9);
    v17 = sub_18059F23C((unsigned int)v7, v5, (unsigned int)v10);
    v16 = sub_18059F23C((unsigned int)v7, v4, (unsigned int)v9);
    v12 = sub_18059F23C((unsigned int)v6, v5, (unsigned int)v10);
    v13 = v16;
    v14 = v12;
    if ( v16 / v9 * (v12 / v10) <= v11 / v9 * (v17 / v10) )
    {
      v13 = v11;
      v19 = __PAIR64__(v17, v11);
      v14 = v17;
      goto LABEL_24;
    }
  }
  else
  {
    v13 = v4 * v6;
    v14 = v5 * v7;
  }
  v19 = __PAIR64__(v14, v13);
LABEL_24:
  if ( v13 > 2048 )
    LODWORD(v19) = v4 * (2048 / (int)v4);
  if ( v14 > 2048 )
    HIDWORD(v19) = v5 * (2048 / (int)v5);
  return v19;
}
