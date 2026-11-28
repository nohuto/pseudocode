/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x1804B0EC0
 * Callers:
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x1804B1C90 (-Release@CNewMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x1804B0D18 (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
