/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1804AE6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180028C1C (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
