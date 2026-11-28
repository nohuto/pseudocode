/*
 * XREFs of sub_180469180 @ 0x180469180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchHWNDElement *__fastcall sub_180469180(DirectUI::TouchHWNDElement *a1, char a2)
{
  DirectUI::TouchHWNDElement::~TouchHWNDElement(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
