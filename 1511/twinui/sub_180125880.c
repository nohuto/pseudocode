/*
 * XREFs of sub_180125880 @ 0x180125880
 * Callers:
 *     sub_18012510C @ 0x18012510C (sub_18012510C.c)
 * Callees:
 *     sub_1800BD8D8 @ 0x1800BD8D8 (sub_1800BD8D8.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_180126234 @ 0x180126234 (sub_180126234.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180125880(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1800BD8D8((__int64)v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    sub_1800CE5C0((__int64 *)(v6 + 16), v7);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 12));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180126234(&v10);
  return v2;
}
