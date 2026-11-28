/*
 * XREFs of sub_180207D78 @ 0x180207D78
 * Callers:
 *     sub_180210538 @ 0x180210538 (sub_180210538.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180209CAC @ 0x180209CAC (sub_180209CAC.c)
 *     sub_18020FB00 @ 0x18020FB00 (sub_18020FB00.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180207D78(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180209CAC(v2);
    if ( *a1 )
      sub_18020FB00(*a1);
    *a1 = v3;
  }
  return a1;
}
