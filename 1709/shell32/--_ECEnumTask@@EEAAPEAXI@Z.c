/*
 * XREFs of ??_ECEnumTask@@EEAAPEAXI@Z @ 0x1803DA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1803DA7C4 (--1CEnumTask@@EEAA@XZ.c)
 */

CEnumTask *__fastcall CEnumTask::`vector deleting destructor'(CEnumTask *this, char a2)
{
  CEnumTask::~CEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
