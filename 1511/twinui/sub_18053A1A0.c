/*
 * XREFs of sub_18053A1A0 @ 0x18053A1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchHWNDElement *__fastcall sub_18053A1A0(DirectUI::TouchHWNDElement *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061EBC8;
  DirectUI::TouchHWNDElement::~TouchHWNDElement(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
