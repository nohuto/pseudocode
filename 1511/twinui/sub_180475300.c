/*
 * XREFs of sub_180475300 @ 0x180475300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180474310 @ 0x180474310 (sub_180474310.c)
 */

DirectUI::Element *__fastcall sub_180475300(DirectUI::Element *a1, char a2)
{
  sub_180474310(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
