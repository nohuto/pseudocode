/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x1804325C0
 * Callers:
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x180434940 (-Release@CNewMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x18043241C (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
