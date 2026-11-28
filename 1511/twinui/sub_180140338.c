/*
 * XREFs of sub_180140338 @ 0x180140338
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_18014040C @ 0x18014040C (sub_18014040C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_180140338(__int64 *a1, __int64 a2, __int128 *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v9 = *a3;
    v5 = sub_18014040C(v7, a2, &v9);
  }
  result = a1;
  *a1 = v5;
  return result;
}
