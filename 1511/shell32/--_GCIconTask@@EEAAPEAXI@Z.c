/*
 * XREFs of ??_GCIconTask@@EEAAPEAXI@Z @ 0x18055C370
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x18055C308 (--1CIconTask@@EEAA@XZ.c)
 */

CIconTask *__fastcall CIconTask::`scalar deleting destructor'(CIconTask *this, char a2)
{
  CIconTask::~CIconTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
