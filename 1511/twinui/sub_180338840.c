/*
 * XREFs of sub_180338840 @ 0x180338840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803387A4 @ 0x1803387A4 (sub_1803387A4.c)
 */

DirectUI::Element *__fastcall sub_180338840(DirectUI::Element *a1, char a2)
{
  sub_1803387A4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
