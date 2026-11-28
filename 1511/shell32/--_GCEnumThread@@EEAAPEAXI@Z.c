/*
 * XREFs of ??_GCEnumThread@@EEAAPEAXI@Z @ 0x18048C170
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18048BFE4 (--1CEnumThread@@EEAA@XZ.c)
 */

CEnumThread *__fastcall CEnumThread::`scalar deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
