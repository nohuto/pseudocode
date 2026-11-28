/*
 * XREFs of ??_GCQosRecorder@@EEAAPEAXI@Z @ 0x180460D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CQosRecorder@@EEAA@XZ @ 0x180460930 (--1CQosRecorder@@EEAA@XZ.c)
 */

CQosRecorder *__fastcall CQosRecorder::`scalar deleting destructor'(CQosRecorder *this, char a2)
{
  CQosRecorder::~CQosRecorder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
