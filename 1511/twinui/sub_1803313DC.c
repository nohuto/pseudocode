/*
 * XREFs of sub_1803313DC @ 0x1803313DC
 * Callers:
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805C35A0 @ 0x1805C35A0 (sub_1805C35A0.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1803313DC(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax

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
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
