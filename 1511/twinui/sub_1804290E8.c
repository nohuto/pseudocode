/*
 * XREFs of sub_1804290E8 @ 0x1804290E8
 * Callers:
 *     sub_18042A920 @ 0x18042A920 (sub_18042A920.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 *     sub_180429A9C @ 0x180429A9C (sub_180429A9C.c)
 */

volatile signed __int64 **__fastcall sub_1804290E8(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180429A9C(v4, *a2);
    if ( *a1 )
      sub_18041D950(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
