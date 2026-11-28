/*
 * XREFs of ??_GInterruptButton@@UEAAPEAXI@Z @ 0x180344CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

InterruptButton *__fastcall InterruptButton::`scalar deleting destructor'(InterruptButton *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
