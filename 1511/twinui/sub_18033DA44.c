/*
 * XREFs of sub_18033DA44 @ 0x18033DA44
 * Callers:
 *     sub_18033D690 @ 0x18033D690 (sub_18033D690.c)
 * Callees:
 *     sub_18033DDC8 @ 0x18033DDC8 (sub_18033DDC8.c)
 *     sub_18033DEDC @ 0x18033DEDC (sub_18033DEDC.c)
 *     sub_18033E178 @ 0x18033E178 (sub_18033E178.c)
 */

__int64 __fastcall sub_18033DA44(__int64 a1, __int64 a2, _DWORD *a3, _OWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm1

  v7 = sub_18033DDC8();
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = v8;
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = sub_18033DEDC(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_18033E178(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_OWORD *)(v10 + 8) = *a4;
      *(_OWORD *)(v10 + 24) = a4[1];
      *(_OWORD *)(v10 + 40) = a4[2];
      v11 = a4[3];
      *(_DWORD *)v10 = 1;
      *(_OWORD *)(v10 + 56) = v11;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
