/*
 * XREFs of ??_GOverflowLayout@DirectUI@@UEAAPEAXI@Z @ 0x18007DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

DirectUI::OverflowLayout *__fastcall DirectUI::OverflowLayout::`scalar deleting destructor'(
        DirectUI::OverflowLayout *this,
        char a2)
{
  DirectUI::Layout::~Layout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
