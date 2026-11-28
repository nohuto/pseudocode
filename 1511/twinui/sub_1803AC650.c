/*
 * XREFs of sub_1803AC650 @ 0x1803AC650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC494 @ 0x1803AC494 (sub_1803AC494.c)
 */

DirectUI::RefcountBase *__fastcall sub_1803AC650(DirectUI::RefcountBase *a1, char a2)
{
  sub_1803AC494(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
