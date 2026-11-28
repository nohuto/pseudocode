/*
 * XREFs of sub_1805C5C4C @ 0x1805C5C4C
 * Callers:
 *     sub_1805C5B74 @ 0x1805C5B74 (sub_1805C5B74.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 *     sub_1805C5D04 @ 0x1805C5D04 (sub_1805C5D04.c)
 */

__int64 __fastcall sub_1805C5C4C(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax

  v7 = sub_1803245B4(a1);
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
  v7 = sub_1805C5D04(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_1805A0B18(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *(_QWORD *)a4;
      *(_DWORD *)(v10 + 16) = *(_DWORD *)(a4 + 8);
      *(_BYTE *)(v10 + 20) = *(_BYTE *)(a4 + 12);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
