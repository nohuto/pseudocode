/*
 * XREFs of sub_180351E10 @ 0x180351E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180351D20 @ 0x180351D20 (sub_180351D20.c)
 */

DirectUI::ElementProvider *__fastcall sub_180351E10(DirectUI::ElementProvider *a1, char a2)
{
  sub_180351D20(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
