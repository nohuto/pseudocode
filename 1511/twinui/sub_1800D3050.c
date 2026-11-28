/*
 * XREFs of sub_1800D3050 @ 0x1800D3050
 * Callers:
 *     sub_18013D09C @ 0x18013D09C (sub_18013D09C.c)
 * Callees:
 *     sub_1800D11BC @ 0x1800D11BC (sub_1800D11BC.c)
 */

_QWORD *__fastcall sub_1800D3050(_QWORD *a1)
{
  sub_1800D11BC((__int64)a1);
  *a1 = off_1805F40A0;
  a1[2] = off_1805F40C8;
  a1[3] = off_1805F4018;
  a1[8] = off_1805F4130;
  a1[9] = off_1805F4158;
  a1[10] = off_1805F4178;
  a1[11] = off_1805F4198;
  a1[13] = 0LL;
  a1[14] = 0LL;
  a1[15] = 0LL;
  a1[16] = 0LL;
  a1[17] = 0LL;
  return a1;
}
