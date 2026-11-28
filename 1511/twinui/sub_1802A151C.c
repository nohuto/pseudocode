/*
 * XREFs of sub_1802A151C @ 0x1802A151C
 * Callers:
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1802A2B78 @ 0x1802A2B78 (sub_1802A2B78.c)
 */

_QWORD *__fastcall sub_1802A151C(_QWORD *a1, unsigned int *a2)
{
  _QWORD *v4; // rax

  v4 = sub_180134AB0();
  sub_1800C7244((__int64)a1, v4[1], (__int64)"OnNewNotificationActivity");
  *a1 = off_18066BAF0;
  sub_1802A2B78(a1, *a2);
  return a1;
}
