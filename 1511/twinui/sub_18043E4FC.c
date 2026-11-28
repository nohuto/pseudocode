/*
 * XREFs of sub_18043E4FC @ 0x18043E4FC
 * Callers:
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18043FEF0 @ 0x18043FEF0 (sub_18043FEF0.c)
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18043E4FC(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18043FEF0(v4, *a2);
    if ( *a1 )
      sub_180441AA0(*a1);
    *a1 = v5;
  }
  return a1;
}
