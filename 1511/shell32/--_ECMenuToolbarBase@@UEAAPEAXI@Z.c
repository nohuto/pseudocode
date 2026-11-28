/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18054FD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18011EE88 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
