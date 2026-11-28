/*
 * XREFs of sub_18039A940 @ 0x18039A940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039A564 @ 0x18039A564 (sub_18039A564.c)
 */

DirectUI::ElementProvider *__fastcall sub_18039A940(DirectUI::ElementProvider *a1, char a2)
{
  sub_18039A564(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
