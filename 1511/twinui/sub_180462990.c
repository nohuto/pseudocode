/*
 * XREFs of sub_180462990 @ 0x180462990
 * Callers:
 *     sub_180464478 @ 0x180464478 (sub_180464478.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804639A8 @ 0x1804639A8 (sub_1804639A8.c)
 *     sub_180466850 @ 0x180466850 (sub_180466850.c)
 */

__int64 *__fastcall sub_180462990(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x160uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1804639A8(v2);
    if ( *a1 )
      sub_180466850(*a1 + 16);
    *a1 = v3;
  }
  return a1;
}
