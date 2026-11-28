/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804E48D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804E4854 (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
