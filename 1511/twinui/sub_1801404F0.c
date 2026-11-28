/*
 * XREFs of sub_1801404F0 @ 0x1801404F0
 * Callers:
 *     sub_1800D8120 @ 0x1800D8120 (sub_1800D8120.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801404A8 @ 0x1801404A8 (sub_1801404A8.c)
 *     sub_1801405A8 @ 0x1801405A8 (sub_1801405A8.c)
 *     sub_1805237E4 @ 0x1805237E4 (sub_1805237E4.c)
 */

__int64 __fastcall sub_1801404F0(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rax
  _DWORD *v10; // rdi
  __int64 v12; // rdx

  v7 = sub_1801404A8(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 > v8 >> 1 )
  {
    v12 = 2 * v8 - 1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_4;
    v12 = v8;
  }
  v7 = sub_1805237E4(a1, v12);
LABEL_4:
  if ( v7 >= 0 )
  {
    v9 = sub_1801405A8(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    v10 = (_DWORD *)v9;
    if ( *(_DWORD *)v9 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v9 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v9 + 4) = *a3;
      *(_QWORD *)(v9 + 8) = *a4;
      sub_180007414((_QWORD *)(v9 + 8));
      *v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
