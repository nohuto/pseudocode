/*
 * XREFs of ??_GCMNLock@@UEAAPEAXI@Z @ 0x18052A610
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x18044BC74 (--1CTaskLock@@MEAA@XZ.c)
 */

CMNLock *__fastcall CMNLock::`scalar deleting destructor'(CMNLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
