/*
 * XREFs of sub_1804D4E00 @ 0x1804D4E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchHyperLink *__fastcall sub_1804D4E00(DirectUI::TouchHyperLink *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061E988;
  DirectUI::TouchHyperLink::~TouchHyperLink(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
