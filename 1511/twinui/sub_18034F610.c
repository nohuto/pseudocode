/*
 * XREFs of sub_18034F610 @ 0x18034F610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F45C @ 0x18034F45C (sub_18034F45C.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034F610(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034F45C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
