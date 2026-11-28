/*
 * XREFs of sub_1803AC610 @ 0x1803AC610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC450 @ 0x1803AC450 (sub_1803AC450.c)
 */

DirectUI::RefcountBase *__fastcall sub_1803AC610(DirectUI::RefcountBase *a1, char a2)
{
  sub_1803AC450(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
