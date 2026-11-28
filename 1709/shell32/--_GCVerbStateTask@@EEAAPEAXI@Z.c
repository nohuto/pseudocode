/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x180014140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1800140A8 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
