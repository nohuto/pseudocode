/*
 * XREFs of ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x1804E4890
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804E481C (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 */

CCheckLocationIndexedTask *__fastcall CCheckLocationIndexedTask::`scalar deleting destructor'(
        CCheckLocationIndexedTask *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
