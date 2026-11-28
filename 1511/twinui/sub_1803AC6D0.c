/*
 * XREFs of sub_1803AC6D0 @ 0x1803AC6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC570 @ 0x1803AC570 (sub_1803AC570.c)
 */

DirectUI::RefcountBase *__fastcall sub_1803AC6D0(DirectUI::RefcountBase *a1, char a2)
{
  sub_1803AC570(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
