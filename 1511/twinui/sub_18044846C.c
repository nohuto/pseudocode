/*
 * XREFs of sub_18044846C @ 0x18044846C
 * Callers:
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_180449304 @ 0x180449304 (sub_180449304.c)
 */

volatile signed __int64 **__fastcall sub_18044846C(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180449304(v4, *a2);
    if ( *a1 )
      sub_18028DAC0(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
