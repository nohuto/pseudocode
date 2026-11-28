/*
 * XREFs of sub_180428FF4 @ 0x180428FF4
 * Callers:
 *     sub_18042A450 @ 0x18042A450 (sub_18042A450.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18041D790 @ 0x18041D790 (sub_18041D790.c)
 *     sub_1804299A8 @ 0x1804299A8 (sub_1804299A8.c)
 */

// Hidden C++ exception states: #wind=3
volatile signed __int64 **__fastcall sub_180428FF4(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1804299A8(v4, *a2);
    if ( *a1 )
      sub_18041D790(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
