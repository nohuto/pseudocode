/*
 * XREFs of sub_180338800 @ 0x180338800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180338760 @ 0x180338760 (sub_180338760.c)
 */

DirectUI::TouchButton *__fastcall sub_180338800(DirectUI::TouchButton *a1, char a2)
{
  sub_180338760(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
