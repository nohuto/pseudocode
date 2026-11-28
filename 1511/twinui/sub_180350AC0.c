/*
 * XREFs of sub_180350AC0 @ 0x180350AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803509B8 @ 0x1803509B8 (sub_1803509B8.c)
 */

DirectUI::RefcountBase *__fastcall sub_180350AC0(DirectUI::RefcountBase *a1, char a2)
{
  sub_1803509B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
