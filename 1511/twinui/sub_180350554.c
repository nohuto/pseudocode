/*
 * XREFs of sub_180350554 @ 0x180350554
 * Callers:
 *     sub_1802FF478 @ 0x1802FF478 (sub_1802FF478.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180315904 @ 0x180315904 (sub_180315904.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_180350494 @ 0x180350494 (sub_180350494.c)
 *     sub_1803802E4 @ 0x1803802E4 (sub_1803802E4.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 *     sub_1805B90EC @ 0x1805B90EC (sub_1805B90EC.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_180350554(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r15
  unsigned int i; // ebp
  _OWORD *v7; // rdi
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
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 16LL * i);
        if ( *(_DWORD *)v7 == 1 )
          *(_OWORD *)sub_1805BCCB0(v5, a2, (char *)v7 + 4) = *v7;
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
