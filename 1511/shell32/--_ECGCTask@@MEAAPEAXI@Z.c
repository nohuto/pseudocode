/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x18008B700
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CGCTask@@MEAA@XZ @ 0x18008B7E0 (--1CGCTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
