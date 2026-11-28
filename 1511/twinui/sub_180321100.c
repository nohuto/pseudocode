/*
 * XREFs of sub_180321100 @ 0x180321100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180320EAC @ 0x180320EAC (sub_180320EAC.c)
 */

DirectUI::ElementProvider *__fastcall sub_180321100(DirectUI::ElementProvider *a1, char a2)
{
  sub_180320EAC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
