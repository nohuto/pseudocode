/*
 * XREFs of sub_1805C41A0 @ 0x1805C41A0
 * Callers:
 *     sub_180171950 @ 0x180171950 (sub_180171950.c)
 *     sub_180171960 @ 0x180171960 (sub_180171960.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C41A0(_DWORD *a1, __int64 a2, unsigned int a3, __int64 a4, int *a5)
{
  unsigned int v5; // r10d
  int v7; // edx
  int v8; // r8d
  int v9; // ecx

  v5 = 0;
  if ( a2 || a3 >= a1[27] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    a5[1] = a1[40];
    a5[3] = a1[40] + a1[26] * a1[33] + a1[35] * (a1[26] - 1);
    v7 = a1[31] + a3 * (a1[32] + a1[34]);
    *a5 = v7;
    v8 = v7 + a1[32];
    a5[2] = v8;
    if ( a1[10] == 1 )
    {
      v9 = a1[30] - v8;
      a5[2] = a1[30] - v7;
      *a5 = v9;
    }
  }
  return v5;
}
