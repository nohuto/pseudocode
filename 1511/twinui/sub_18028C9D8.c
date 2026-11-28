/*
 * XREFs of sub_18028C9D8 @ 0x18028C9D8
 * Callers:
 *     sub_18028D26C @ 0x18028D26C (sub_18028D26C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18028CAC0 @ 0x18028CAC0 (sub_18028CAC0.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 */

__int64 *__fastcall sub_18028C9D8(__int64 *a1, unsigned int *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18028CAC0(v4, *a2);
    if ( *a1 )
      sub_18028DAC0(*a1);
    *a1 = v5;
  }
  return a1;
}
