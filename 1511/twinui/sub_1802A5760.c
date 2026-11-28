/*
 * XREFs of sub_1802A5760 @ 0x1802A5760
 * Callers:
 *     sub_1802A53C0 @ 0x1802A53C0 (sub_1802A53C0.c)
 * Callees:
 *     sub_1802A55D8 @ 0x1802A55D8 (sub_1802A55D8.c)
 */

_QWORD *__fastcall sub_1802A5760(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1802A55D8((__int64)a1, 86, 87);
  *a1 = &off_18066BD90;
  a1[1] = off_18066BD70;
  a1[2] = off_18066BD50;
  a1[5] = off_18066BCC8;
  result = a1;
  a1[52] = 0LL;
  return result;
}
