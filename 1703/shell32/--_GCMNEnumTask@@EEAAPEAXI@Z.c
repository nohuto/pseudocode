/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x1804AD090
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804ACFA4 (--1CMNEnumTask@@EEAA@XZ.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
