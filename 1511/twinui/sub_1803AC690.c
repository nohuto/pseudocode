/*
 * XREFs of sub_1803AC690 @ 0x1803AC690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC51C @ 0x1803AC51C (sub_1803AC51C.c)
 */

DirectUI::RefcountBase *__fastcall sub_1803AC690(DirectUI::RefcountBase *a1, char a2)
{
  sub_1803AC51C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
