/*
 * XREFs of sub_1802A14D8 @ 0x1802A14D8
 * Callers:
 *     sub_1802A2AB4 @ 0x1802A2AB4 (sub_1802A2AB4.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1802A2C48 @ 0x1802A2C48 (sub_1802A2C48.c)
 */

_QWORD *__fastcall sub_1802A14D8(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180134AB0();
  sub_1800C7244((__int64)a1, v2[1], (__int64)"ShowViewExperience");
  *a1 = off_18066BAD8;
  sub_1802A2C48(a1);
  return a1;
}
