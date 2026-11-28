/*
 * XREFs of sub_18012F58C @ 0x18012F58C
 * Callers:
 *     sub_18012F4DC @ 0x18012F4DC (sub_18012F4DC.c)
 * Callees:
 *     sub_18012F818 @ 0x18012F818 (sub_18012F818.c)
 */

_QWORD *__fastcall sub_18012F58C(_QWORD *a1)
{
  sub_18012F818();
  *a1 = &off_180613540;
  a1[4] = off_1806134D8;
  a1[5] = off_1806134B8;
  a1[10] = off_180613498;
  a1[11] = off_180613460;
  a1[12] = off_180613440;
  a1[13] = off_1806133F8;
  a1[17] = 0LL;
  a1[18] = 0LL;
  a1[19] = 0LL;
  return a1;
}
