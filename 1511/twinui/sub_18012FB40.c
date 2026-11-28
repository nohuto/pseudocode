/*
 * XREFs of sub_18012FB40 @ 0x18012FB40
 * Callers:
 *     sub_18012FE70 @ 0x18012FE70 (sub_18012FE70.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     sub_18012FB98 @ 0x18012FB98 (sub_18012FB98.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_18012FB40(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18012FB98(v2);
    if ( *a1 )
      sub_18012D090(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
