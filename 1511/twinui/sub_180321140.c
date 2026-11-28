/*
 * XREFs of sub_180321140 @ 0x180321140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180320EAC @ 0x180320EAC (sub_180320EAC.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

DirectUI::ElementProvider *__fastcall sub_180321140(DirectUI::ElementProvider *a1, char a2)
{
  sub_18051C38C((char *)a1 + 280);
  sub_180320EAC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
