/*
 * XREFs of sub_1802FD1C0 @ 0x1802FD1C0
 * Callers:
 *     sub_1802FCE7C @ 0x1802FCE7C (sub_1802FCE7C.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 *     sub_1805A14F8 @ 0x1805A14F8 (sub_1805A14F8.c)
 */

__int64 __fastcall sub_1802FD1C0(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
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
  v7 = sub_1805A14F8(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_18058F60C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *a3;
      *(_DWORD *)(v10 + 16) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
