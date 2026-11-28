/*
 * XREFs of sub_1800472E4 @ 0x1800472E4
 * Callers:
 *     sub_18004720C @ 0x18004720C (sub_18004720C.c)
 * Callees:
 *     sub_1800473CC @ 0x1800473CC (sub_1800473CC.c)
 *     sub_1800474F0 @ 0x1800474F0 (sub_1800474F0.c)
 *     sub_180047560 @ 0x180047560 (sub_180047560.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800472E4(__int64 *a1, __int64 *a2, _BYTE *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // edi
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1800474F0(v6);
    LOBYTE(v8) = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_180047560(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_1800473CC(&v13);
  return (unsigned int)v11;
}
