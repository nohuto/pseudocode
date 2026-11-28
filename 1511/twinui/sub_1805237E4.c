/*
 * XREFs of sub_1805237E4 @ 0x1805237E4
 * Callers:
 *     sub_1801404F0 @ 0x1801404F0 (sub_1801404F0.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1801405A8 @ 0x1801405A8 (sub_1801405A8.c)
 */

__int64 __fastcall sub_1805237E4(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r15
  unsigned int i; // ebp
  __int64 v7; // rdi
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( is_mul_ok(a2, 0x10uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 16LL * a2, &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 16LL * i;
        if ( *(_DWORD *)v7 == 1 )
          *(_OWORD *)sub_1801405A8(v5, a2, (_DWORD *)(v7 + 4)) = *(_OWORD *)v7;
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
