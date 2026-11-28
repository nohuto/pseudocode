/*
 * XREFs of sub_1802B88D0 @ 0x1802B88D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_1802B88D0(DirectUI::Element *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061D970;
  DirectUI::Element::~Element(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
