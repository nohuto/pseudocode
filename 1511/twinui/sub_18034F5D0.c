/*
 * XREFs of sub_18034F5D0 @ 0x18034F5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F408 @ 0x18034F408 (sub_18034F408.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034F5D0(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034F408(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
