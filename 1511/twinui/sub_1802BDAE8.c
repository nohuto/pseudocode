/*
 * XREFs of sub_1802BDAE8 @ 0x1802BDAE8
 * Callers:
 *     sub_1802C48E4 @ 0x1802C48E4 (sub_1802C48E4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BE634 @ 0x1802BE634 (sub_1802BE634.c)
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

__int64 *__fastcall sub_1802BDAE8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1802BE634(v2);
    if ( *a1 )
      sub_180441AA0(*a1);
    *a1 = v3;
  }
  return a1;
}
