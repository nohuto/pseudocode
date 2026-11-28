/*
 * XREFs of sub_1804444C8 @ 0x1804444C8
 * Callers:
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_18044598C @ 0x18044598C (sub_18044598C.c)
 */

volatile signed __int64 **__fastcall sub_1804444C8(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18044598C(v4, *a2);
    if ( *a1 )
      sub_18028DAC0(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
