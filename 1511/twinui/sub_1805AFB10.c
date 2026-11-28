/*
 * XREFs of sub_1805AFB10 @ 0x1805AFB10
 * Callers:
 *     sub_1802F07D4 @ 0x1802F07D4 (sub_1802F07D4.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A8084 @ 0x1805A8084 (sub_1805A8084.c)
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 *     sub_1805A9B60 @ 0x1805A9B60 (sub_1805A9B60.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1805AFB10(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rax

  v7 = sub_1802FD26C(a1);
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
  v7 = sub_180350554(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      *(_QWORD *)(v10 + 8) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v7;
}
