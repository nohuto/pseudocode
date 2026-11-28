/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x1802F0430
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1802F011C (--1CMergedFolder@@MEAA@XZ.c)
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
