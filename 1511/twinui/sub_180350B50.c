/*
 * XREFs of sub_180350B50 @ 0x180350B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180350930 @ 0x180350930 (sub_180350930.c)
 */

DirectUI::RefcountBase *__fastcall sub_180350B50(DirectUI::RefcountBase *a1, char a2)
{
  sub_180350930(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
