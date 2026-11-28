/*
 * XREFs of sub_18032E8A0 @ 0x18032E8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 */

DirectUI::ElementProvider *__fastcall sub_18032E8A0(DirectUI::ElementProvider *a1, char a2)
{
  sub_18032E1A4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
