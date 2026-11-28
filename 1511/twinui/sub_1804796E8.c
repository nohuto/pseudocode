/*
 * XREFs of sub_1804796E8 @ 0x1804796E8
 * Callers:
 *     sub_18047CEB0 @ 0x18047CEB0 (sub_18047CEB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 *     sub_180479FBC @ 0x180479FBC (sub_180479FBC.c)
 */

volatile signed __int64 **__fastcall sub_1804796E8(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180479FBC(v4, *a2);
    if ( *a1 )
      sub_18041D950(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
