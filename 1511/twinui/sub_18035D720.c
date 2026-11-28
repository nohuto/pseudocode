/*
 * XREFs of sub_18035D720 @ 0x18035D720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *__fastcall sub_18035D720(DirectUI::TouchButton *a1, char a2)
{
  DirectUI::TouchButton::~TouchButton(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
