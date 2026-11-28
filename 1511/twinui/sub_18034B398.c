/*
 * XREFs of sub_18034B398 @ 0x18034B398
 * Callers:
 *     sub_18034ACF4 @ 0x18034ACF4 (sub_18034ACF4.c)
 *     sub_1805B929C @ 0x1805B929C (sub_1805B929C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 */

__int64 __fastcall sub_18034B398(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r12
  __int64 i; // rdi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x48uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 72LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 72 * i) == 1 )
        {
          v8 = sub_180348550(v5, a2, (_QWORD *)(v7 + 8 + 72 * i));
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 72 * i);
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 72 * i + 16);
          *(_OWORD *)(v8 + 32) = *(_OWORD *)(v7 + 72 * i + 32);
          *(_OWORD *)(v8 + 48) = *(_OWORD *)(v7 + 72 * i + 48);
          *(_QWORD *)(v8 + 64) = *(_QWORD *)(v7 + 72 * i + 64);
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
