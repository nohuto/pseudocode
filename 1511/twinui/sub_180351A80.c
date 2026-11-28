/*
 * XREFs of sub_180351A80 @ 0x180351A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180351A30 @ 0x180351A30 (sub_180351A30.c)
 */

DirectUI::RefcountBase *__fastcall sub_180351A80(DirectUI::RefcountBase *a1, char a2)
{
  sub_180351A30(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
