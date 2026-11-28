/*
 * XREFs of sub_1802AE0F0 @ 0x1802AE0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchHWNDElement *__fastcall sub_1802AE0F0(DirectUI::TouchHWNDElement *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061D620;
  DirectUI::TouchHWNDElement::~TouchHWNDElement(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
