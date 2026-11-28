/*
 * XREFs of sub_180396980 @ 0x180396980
 * Callers:
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_1803A2BD4 @ 0x1803A2BD4 (sub_1803A2BD4.c)
 */

volatile signed __int32 **__fastcall sub_180396980(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1803A2BD4(v2);
    if ( *a1 )
      sub_1802CA210(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
