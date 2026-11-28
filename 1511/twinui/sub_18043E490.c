/*
 * XREFs of sub_18043E490 @ 0x18043E490
 * Callers:
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18043FE48 @ 0x18043FE48 (sub_18043FE48.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 *__fastcall sub_18043E490(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  void *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_18043FE48(v6, *a2, *a3);
    if ( *a1 )
      sub_180441A10(*a1);
    *a1 = v7;
  }
  return a1;
}
