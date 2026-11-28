/*
 * XREFs of sub_180100320 @ 0x180100320
 * Callers:
 *     sub_180100294 @ 0x180100294 (sub_180100294.c)
 * Callees:
 *     sub_18009C700 @ 0x18009C700 (sub_18009C700.c)
 *     sub_1801003D4 @ 0x1801003D4 (sub_1801003D4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_180100320(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1801003D4(v2);
    if ( *a1 )
      sub_18009C700(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
