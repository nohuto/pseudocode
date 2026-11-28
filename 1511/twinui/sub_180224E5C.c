/*
 * XREFs of sub_180224E5C @ 0x180224E5C
 * Callers:
 *     sub_18022473C @ 0x18022473C (sub_18022473C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18012B480 @ 0x18012B480 (sub_18012B480.c)
 */

__int64 __fastcall sub_180224E5C(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  unsigned int i; // edi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x38uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 56LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 56LL * i;
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = sub_18012B480(v5, a2, (_QWORD *)(v7 + 8));
          *(_OWORD *)v8 = *(_OWORD *)v7;
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(v8 + 32) = *(_OWORD *)(v7 + 32);
          *(_QWORD *)(v8 + 48) = *(_QWORD *)(v7 + 48);
        }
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
