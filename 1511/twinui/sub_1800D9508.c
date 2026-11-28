/*
 * XREFs of sub_1800D9508 @ 0x1800D9508
 * Callers:
 *     sub_1801438E8 @ 0x1801438E8 (sub_1801438E8.c)
 * Callees:
 *     sub_1801451A8 @ 0x1801451A8 (sub_1801451A8.c)
 */

_QWORD *__fastcall sub_1800D9508(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1801451A8();
  *a1 = off_180607618;
  a1[4] = off_180604D08;
  a1[5] = off_1806086C0;
  a1[10] = off_1806086E0;
  a1[11] = off_1806086A0;
  a1[12] = off_180605B80;
  result = a1;
  a1[16] = 0LL;
  a1[17] = 0LL;
  return result;
}
