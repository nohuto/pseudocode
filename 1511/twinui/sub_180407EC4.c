/*
 * XREFs of sub_180407EC4 @ 0x180407EC4
 * Callers:
 *     sub_180419FF0 @ 0x180419FF0 (sub_180419FF0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040DDEC @ 0x18040DDEC (sub_18040DDEC.c)
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 */

__int64 *__fastcall sub_180407EC4(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040DDEC(v4, *a2);
    if ( *a1 )
      sub_18041D950(*a1);
    *a1 = v5;
  }
  return a1;
}
