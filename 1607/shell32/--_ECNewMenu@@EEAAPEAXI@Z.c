/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x180154740
 * Callers:
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x180154400 (-Release@CNewMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x180154810 (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
