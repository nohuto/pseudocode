/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x18052A5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x18052A484 (--1CMNEnumTask@@EEAA@XZ.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
