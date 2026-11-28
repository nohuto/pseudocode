/*
 * XREFs of sub_180260DD8 @ 0x180260DD8
 * Callers:
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180261F68 @ 0x180261F68 (sub_180261F68.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 *__fastcall sub_180260DD8(__int64 *a1, unsigned int *a2, unsigned int *a3)
{
  void *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180261F68(v6, *a2, *a3);
    if ( *a1 )
      sub_180441A10(*a1);
    *a1 = v7;
  }
  return a1;
}
