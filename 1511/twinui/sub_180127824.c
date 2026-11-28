/*
 * XREFs of sub_180127824 @ 0x180127824
 * Callers:
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 * Callees:
 *     sub_1801278BC @ 0x1801278BC (sub_1801278BC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180127824(_QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = 0LL;
  v2 = a1 + 1;
  *v2 = 0LL;
  v2[1] = 0LL;
  sub_1801278BC(v2);
  return a1;
}
