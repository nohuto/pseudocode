/*
 * XREFs of sub_1804088A0 @ 0x1804088A0
 * Callers:
 *     sub_180421648 @ 0x180421648 (sub_180421648.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040E9D0 @ 0x18040E9D0 (sub_18040E9D0.c)
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804088A0(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040E9D0(v4, *a2);
    if ( *a1 )
      sub_18041D950(*a1 + 16);
    *a1 = v5;
  }
  return a1;
}
