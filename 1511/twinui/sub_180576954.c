/*
 * XREFs of sub_180576954 @ 0x180576954
 * Callers:
 *     sub_180576748 @ 0x180576748 (sub_180576748.c)
 * Callees:
 *     sub_180209C04 @ 0x180209C04 (sub_180209C04.c)
 */

_QWORD *__fastcall sub_180576954(_QWORD *a1)
{
  sub_180209C04((__int64)a1);
  *a1 = &off_1806A0608;
  a1[4] = off_1806A05C8;
  a1[5] = off_1806A0638;
  a1[6] = off_180661930;
  a1[7] = off_1806A0660;
  a1[8] = off_180661910;
  a1[9] = off_1806A05E8;
  a1[10] = off_1806618F0;
  a1[11] = off_1806A0680;
  return a1;
}
