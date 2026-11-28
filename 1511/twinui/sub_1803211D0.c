/*
 * XREFs of sub_1803211D0 @ 0x1803211D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_1803211D0(DirectUI::Element *a1, char a2)
{
  DirectUI::Element::~Element(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
