/*
 * XREFs of sub_1802A156C @ 0x1802A156C
 * Callers:
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C7A10 @ 0x1800C7A10 (sub_1800C7A10.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 */

_QWORD *__fastcall sub_1802A156C(_QWORD *a1, int *a2, int *a3)
{
  _QWORD *v6; // rax

  v6 = sub_180134AB0();
  sub_1800C7244((__int64)a1, v6[1], (__int64)"EM_TransitionToStateActivity");
  *a1 = off_18066BAC0;
  sub_1800C7A10((__int64)a1, *a2, *a3);
  return a1;
}
