/*
 * XREFs of sub_1805942EC @ 0x1805942EC
 * Callers:
 *     sub_18059444C @ 0x18059444C (sub_18059444C.c)
 * Callees:
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_180235780 @ 0x180235780 (sub_180235780.c)
 *     sub_1805943F0 @ 0x1805943F0 (sub_1805943F0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1805942EC(_QWORD *a1)
{
  void *v2; // rax

  v2 = sub_18014B670(0x30uLL);
  if ( v2 )
    v2 = (void *)sub_1805943F0(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_180235780(a1, (__int64)v2 + 16, (__int64)v2);
  return a1;
}
