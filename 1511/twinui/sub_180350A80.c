/*
 * XREFs of sub_180350A80 @ 0x180350A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180350974 @ 0x180350974 (sub_180350974.c)
 */

DirectUI::RefcountBase *__fastcall sub_180350A80(DirectUI::RefcountBase *a1, char a2)
{
  sub_180350974(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
