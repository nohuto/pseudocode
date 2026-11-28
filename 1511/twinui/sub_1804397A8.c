/*
 * XREFs of sub_1804397A8 @ 0x1804397A8
 * Callers:
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180439A18 @ 0x180439A18 (sub_180439A18.c)
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

__int64 *__fastcall sub_1804397A8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x168uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180439A18(v2);
    if ( *a1 )
      sub_18043CA30(*a1);
    *a1 = v3;
  }
  return a1;
}
