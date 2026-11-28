/*
 * XREFs of ??_GCCollectionTask@@MEAAPEAXI@Z @ 0x180453880
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollectionTask@@MEAA@XZ @ 0x180453808 (--1CCollectionTask@@MEAA@XZ.c)
 */

CCollectionTask *__fastcall CCollectionTask::`scalar deleting destructor'(CCollectionTask *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CCollectionTask::~CCollectionTask(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
