/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x1804357B0
 * Callers:
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x1804381F0 (-Release@CNewMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x1804355EC (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
