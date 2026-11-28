/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x180001BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x180001C08 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
