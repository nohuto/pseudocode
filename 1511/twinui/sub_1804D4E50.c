/*
 * XREFs of sub_1804D4E50 @ 0x1804D4E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 */

LPVOID *__fastcall sub_1804D4E50(LPVOID *a1, char a2)
{
  *a1 = &off_18069A308;
  sub_1804BCFDC(a1 + 45);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
