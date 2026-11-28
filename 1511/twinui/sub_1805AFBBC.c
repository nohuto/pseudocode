/*
 * XREFs of sub_1805AFBBC @ 0x1805AFBBC
 * Callers:
 *     sub_1805ACBC0 @ 0x1805ACBC0 (sub_1805ACBC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_18034130C @ 0x18034130C (sub_18034130C.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_1805AFBBC(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  unsigned int v9; // edx
  __int64 v10; // rax
  _DWORD *v11; // rdi

  v7 = sub_1803245B4(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = *(_DWORD *)(a1 + 4);
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = sub_18034130C(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_180341664(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a3);
    v11 = (_DWORD *)v10;
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *a3;
      *(_QWORD *)(v10 + 16) = *a4;
      sub_180007414((_QWORD *)(v10 + 16));
      *v11 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
