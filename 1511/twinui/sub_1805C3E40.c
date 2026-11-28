/*
 * XREFs of sub_1805C3E40 @ 0x1805C3E40
 * Callers:
 *     sub_180171780 @ 0x180171780 (sub_180171780.c)
 *     sub_180171790 @ 0x180171790 (sub_180171790.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_1805C3E40(__int64 a1, __int64 a2, int *a3, _DWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _DWORD *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  _DWORD *v11; // rax
  unsigned int v12; // eax
  int v13; // edx
  _DWORD *v14; // rax

  if ( a2 || !*(_DWORD *)(a1 + 48) )
    return (unsigned int)-2147467259;
  v5 = *a3;
  v6 = -2147467259;
  if ( (unsigned int)*a3 >= *(_DWORD *)(a1 + 112) )
  {
    v12 = v5 - *(_DWORD *)(a1 + 112);
    if ( v12 < *(_DWORD *)(a1 + 116) )
    {
      v13 = v12 * *(_DWORD *)(a1 + 104);
      v14 = *(_DWORD **)(a1 + 80);
      v9 = a3[1] + v13;
      if ( v14 )
        LODWORD(v14) = *v14;
      if ( v9 < (unsigned int)v14 )
      {
        v10 = *(_QWORD *)(a1 + 80);
LABEL_8:
        v11 = (_DWORD *)sub_180144320(v10, v9);
        if ( v11 )
        {
          v6 = 0;
          *a4 = *v11;
        }
      }
    }
  }
  else
  {
    v7 = v5 * *(_DWORD *)(a1 + 104);
    v8 = *(_DWORD **)(a1 + 72);
    v9 = a3[1] + v7;
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( v9 < (unsigned int)v8 )
    {
      v10 = *(_QWORD *)(a1 + 72);
      goto LABEL_8;
    }
  }
  return v6;
}
