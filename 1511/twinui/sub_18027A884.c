/*
 * XREFs of sub_18027A884 @ 0x18027A884
 * Callers:
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18027A884(__int64 a1, int *a2, int *a3, tagRECT *a4)
{
  int v4; // eax
  int v6; // ecx
  int v8; // ebx
  int v9; // edi
  float v10; // xmm1_4
  float v11; // xmm2_4

  v4 = *a2;
  v6 = a2[1];
  v8 = a3[2] - *a3;
  v9 = a3[3] - a3[1];
  v10 = (float)*a2 / (float)v6;
  v11 = (float)v8 / (float)v9;
  if ( v10 <= v11 )
  {
    if ( v11 > v10 )
      v8 = MulDiv(v9, v4, v6);
  }
  else
  {
    v9 = MulDiv(v8, v6, v4);
  }
  return SetRect(a4, *a3, a3[1], *a3 + v8, a3[1] + v9);
}
