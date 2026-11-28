/*
 * XREFs of sub_18034E5C0 @ 0x18034E5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E4D0 @ 0x18034E4D0 (sub_18034E4D0.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034E5C0(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034E4D0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
