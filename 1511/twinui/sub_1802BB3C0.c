/*
 * XREFs of sub_1802BB3C0 @ 0x1802BB3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

VARIANTARG *__fastcall sub_1802BB3C0(VARIANTARG *a1, char a2)
{
  sub_1800C57DC((__int64)&a1[4]);
  sub_1800C57DC((__int64)&a1[3]);
  VariantClear(a1 + 2);
  a1[1].decVal.Hi32 = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
