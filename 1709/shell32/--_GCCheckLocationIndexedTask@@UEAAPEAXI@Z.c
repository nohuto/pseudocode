/*
 * XREFs of ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x1804680D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180468070 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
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
