/*
 * XREFs of sub_180522A9C @ 0x180522A9C
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 *     sub_180522C60 @ 0x180522C60 (sub_180522C60.c)
 */

volatile signed __int32 **__fastcall sub_180522A9C(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180522C60(v2);
    if ( *a1 )
      sub_1804DDA30(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
