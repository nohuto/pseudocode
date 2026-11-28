/*
 * XREFs of sub_1802EC610 @ 0x1802EC610
 * Callers:
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 */

__int64 __fastcall sub_1802EC610(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r15
  unsigned int i; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x58uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 88LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 88LL * i;
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = sub_1802ECD6C(v5, a2, v7 + 4);
          *(_OWORD *)v8 = *(_OWORD *)v7;
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(v8 + 32) = *(_OWORD *)(v7 + 32);
          *(_OWORD *)(v8 + 48) = *(_OWORD *)(v7 + 48);
          *(_OWORD *)(v8 + 64) = *(_OWORD *)(v7 + 64);
          *(_QWORD *)(v8 + 80) = *(_QWORD *)(v7 + 80);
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
