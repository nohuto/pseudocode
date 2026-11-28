/*
 * XREFs of sub_180407AB4 @ 0x180407AB4
 * Callers:
 *     sub_180415F00 @ 0x180415F00 (sub_180415F00.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040D7A0 @ 0x18040D7A0 (sub_18040D7A0.c)
 *     sub_18041D790 @ 0x18041D790 (sub_18041D790.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180407AB4(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040D7A0(v4, *a2);
    if ( *a1 )
      sub_18041D790(*a1);
    *a1 = v5;
  }
  return a1;
}
