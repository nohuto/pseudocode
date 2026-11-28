/*
 * XREFs of ??_GCSnapRTask@@MEAAPEAXI@Z @ 0x180453AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180453990 (--1CSnapRTask@@MEAA@XZ.c)
 */

CSnapRTask *__fastcall CSnapRTask::`scalar deleting destructor'(CSnapRTask *this, char a2)
{
  CSnapRTask::~CSnapRTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
