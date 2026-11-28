/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x180032260
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CGCTask@@MEAA@XZ @ 0x1800321F8 (--1CGCTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
