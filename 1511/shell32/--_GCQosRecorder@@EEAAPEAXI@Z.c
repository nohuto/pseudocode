/*
 * XREFs of ??_GCQosRecorder@@EEAAPEAXI@Z @ 0x180456000
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CQosRecorder@@EEAA@XZ @ 0x180455BC8 (--1CQosRecorder@@EEAA@XZ.c)
 */

CQosRecorder *__fastcall CQosRecorder::`scalar deleting destructor'(CQosRecorder *this, char a2)
{
  CQosRecorder::~CQosRecorder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
