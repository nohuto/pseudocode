/*
 * XREFs of sub_180407CF8 @ 0x180407CF8
 * Callers:
 *     sub_180419C80 @ 0x180419C80 (sub_180419C80.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040DA78 @ 0x18040DA78 (sub_18040DA78.c)
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 */

__int64 *__fastcall sub_180407CF8(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040DA78(v4, *a2);
    if ( *a1 )
      sub_18041D950(*a1);
    *a1 = v5;
  }
  return a1;
}
