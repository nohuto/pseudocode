/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804E1E70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804E1DFC (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
