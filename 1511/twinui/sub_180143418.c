/*
 * XREFs of sub_180143418 @ 0x180143418
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 * Callees:
 *     sub_1800AA72C @ 0x1800AA72C (sub_1800AA72C.c)
 *     sub_1800AA8D4 @ 0x1800AA8D4 (sub_1800AA8D4.c)
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180143418(volatile signed __int32 **a1, __int64 *a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rax
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)sub_1800AA8D4((__int64)v4);
    v6 = *a2;
    v7 = v5;
    v10 = v5;
    v8 = sub_1800AA72C((__int64)v5, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(v7 + 9);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1800D13FC(&v10);
  return (unsigned int)v8;
}
