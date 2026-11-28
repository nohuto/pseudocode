/*
 * XREFs of sub_1802FF478 @ 0x1802FF478
 * Callers:
 *     sub_1802FF430 @ 0x1802FF430 (sub_1802FF430.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802FF478(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  _DWORD *v11; // rsi

  v7 = sub_1802FD26C(a1);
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
  v7 = sub_180350554(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    v11 = (_DWORD *)v10;
    if ( *(_DWORD *)v10 == 1 )
    {
      v7 = 0;
      sub_180028024((__int64 *)(v10 + 8), a4);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *a4;
      sub_180006B9C((_QWORD *)(v10 + 8));
      *v11 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
