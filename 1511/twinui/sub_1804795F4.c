/*
 * XREFs of sub_1804795F4 @ 0x1804795F4
 * Callers:
 *     sub_18047B750 @ 0x18047B750 (sub_18047B750.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18041D790 @ 0x18041D790 (sub_18041D790.c)
 *     sub_180479EC8 @ 0x180479EC8 (sub_180479EC8.c)
 */

// Hidden C++ exception states: #wind=3
volatile signed __int64 **__fastcall sub_1804795F4(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180479EC8(v4, *a2);
    if ( *a1 )
      sub_18041D790(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
