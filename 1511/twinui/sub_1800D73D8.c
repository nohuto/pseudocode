/*
 * XREFs of sub_1800D73D8 @ 0x1800D73D8
 * Callers:
 *     sub_1800D8068 @ 0x1800D8068 (sub_1800D8068.c)
 * Callees:
 *     sub_1800D7EB8 @ 0x1800D7EB8 (sub_1800D7EB8.c)
 */

_QWORD *__fastcall sub_1800D73D8(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1800D7EB8();
  a1[12] = 0LL;
  *a1 = off_1805F5140;
  a1[2] = off_1805F50D8;
  a1[3] = off_1805F50B8;
  a1[8] = off_1805F5090;
  a1[9] = off_1805F5030;
  a1[11] = &off_1805F5028;
  result = a1;
  a1[13] = 0LL;
  a1[14] = 0LL;
  a1[15] = 0LL;
  a1[16] = 0LL;
  a1[17] = 0LL;
  return result;
}
