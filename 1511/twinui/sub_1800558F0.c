/*
 * XREFs of sub_1800558F0 @ 0x1800558F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800555A4 @ 0x1800555A4 (sub_1800555A4.c)
 */

__int64 *__fastcall sub_1800558F0(__int64 *a1, char a2)
{
  sub_1800555A4(a1 + 24);
  DirectUI::Element::~Element((DirectUI::Element *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
