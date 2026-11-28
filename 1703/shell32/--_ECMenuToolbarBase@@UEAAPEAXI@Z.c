/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1804AC740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18002F03C (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
