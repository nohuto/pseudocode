/*
 * XREFs of sub_18034E600 @ 0x18034E600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E524 @ 0x18034E524 (sub_18034E524.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034E600(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034E524(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
