/*
 * XREFs of sub_1804D9300 @ 0x1804D9300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 */

LPVOID *__fastcall sub_1804D9300(LPVOID *a1, char a2)
{
  *a1 = &off_18069A610;
  sub_1804BCFDC(a1 + 47);
  sub_1802CA1DC(a1 + 57);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
