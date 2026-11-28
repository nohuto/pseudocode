/*
 * XREFs of sub_18034F590 @ 0x18034F590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F3B4 @ 0x18034F3B4 (sub_18034F3B4.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034F590(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034F3B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
