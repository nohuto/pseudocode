/*
 * XREFs of sub_180407F7C @ 0x180407F7C
 * Callers:
 *     sub_18041A140 @ 0x18041A140 (sub_18041A140.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040DF84 @ 0x18040DF84 (sub_18040DF84.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 *__fastcall sub_180407F7C(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040DF84(v4, *a2);
    if ( *a1 )
      sub_18041D8C0(*a1);
    *a1 = v5;
  }
  return a1;
}
