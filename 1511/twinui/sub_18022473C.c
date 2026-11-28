/*
 * XREFs of sub_18022473C @ 0x18022473C
 * Callers:
 *     sub_180224934 @ 0x180224934 (sub_180224934.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18012B480 @ 0x18012B480 (sub_18012B480.c)
 *     sub_18012E1C8 @ 0x18012E1C8 (sub_18012E1C8.c)
 *     sub_1801E2B18 @ 0x1801E2B18 (sub_1801E2B18.c)
 *     sub_180224E5C @ 0x180224E5C (sub_180224E5C.c)
 */

__int64 __fastcall sub_18022473C(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v7; // esi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r15

  v7 = sub_1801E2B18(a1);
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
  v7 = sub_180224E5C(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_18012B480(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a3);
    v11 = v10;
    if ( *(_DWORD *)v10 == 1 )
    {
      v7 = 0;
      sub_18012E1C8((__int64 *)(v10 + 16), (__int64 *)a4);
      *(_OWORD *)(v11 + 24) = *(_OWORD *)(a4 + 8);
      *(_OWORD *)(v11 + 40) = *(_OWORD *)(a4 + 24);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *a3;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)a4;
      sub_180007414((_QWORD *)(v10 + 16));
      *(_OWORD *)(v11 + 24) = *(_OWORD *)(a4 + 8);
      *(_OWORD *)(v11 + 40) = *(_OWORD *)(a4 + 24);
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
