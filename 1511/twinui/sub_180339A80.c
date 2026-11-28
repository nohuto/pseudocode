/*
 * XREFs of sub_180339A80 @ 0x180339A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *__fastcall sub_180339A80(DirectUI::TouchButton *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061DC78;
  DirectUI::TouchButton::~TouchButton(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
