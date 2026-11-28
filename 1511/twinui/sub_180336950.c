/*
 * XREFs of sub_180336950 @ 0x180336950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180336620 @ 0x180336620 (sub_180336620.c)
 */

DirectUI::ElementProvider *__fastcall sub_180336950(DirectUI::ElementProvider *a1, char a2)
{
  sub_180336620(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
