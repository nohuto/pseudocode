/*
 * XREFs of ??_GCWaitTask@@EEAAPEAXI@Z @ 0x1802E9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x1802E9974 (--1CWaitTask@@EEAA@XZ.c)
 */

CWaitTask *__fastcall CWaitTask::`scalar deleting destructor'(CWaitTask *this, char a2)
{
  CWaitTask::~CWaitTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
