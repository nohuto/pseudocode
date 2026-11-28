/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x180465920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804658C4 (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
