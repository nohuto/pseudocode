/*
 * XREFs of ??_ECheckboxButtonElement@@UEAAPEAXI@Z @ 0x1803DE670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CheckboxButtonElement *__fastcall CheckboxButtonElement::`vector deleting destructor'(
        CheckboxButtonElement *this,
        char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
