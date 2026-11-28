/*
 * XREFs of sub_1803BAB30 @ 0x1803BAB30
 * Callers:
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_18039E0C4 @ 0x18039E0C4 (sub_18039E0C4.c)
 */

volatile signed __int32 **__fastcall sub_1803BAB30(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18039E0C4((__int64)v2);
    if ( *a1 )
      sub_1802CA210(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
