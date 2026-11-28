/*
 * XREFs of sub_180572490 @ 0x180572490
 * Callers:
 *     sub_180573C90 @ 0x180573C90 (sub_180573C90.c)
 * Callees:
 *     sub_1800599EC @ 0x1800599EC (sub_1800599EC.c)
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     sub_180059BF4 @ 0x180059BF4 (sub_180059BF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180574250 @ 0x180574250 (sub_180574250.c)
 */

__int64 __fastcall sub_180572490(__int64 *a1, __int64 a2, __int64 a3)
{
  void *v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v8 = sub_180059BF4((__int64)v6);
    sub_180059A10(&v12, v8);
    v9 = a3;
    v10 = v12;
    v7 = sub_180574250(v12, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        v10 = v12;
      }
      *a1 = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1800599EC(&v12);
  return (unsigned int)v7;
}
