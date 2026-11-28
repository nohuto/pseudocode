/*
 * XREFs of sub_180322850 @ 0x180322850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803227FC @ 0x1803227FC (sub_1803227FC.c)
 */

DirectUI::ElementProvider *__fastcall sub_180322850(DirectUI::ElementProvider *a1, char a2)
{
  sub_1803227FC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
