/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x180190870
 * Callers:
 *     CUserNotification_CreateInstance @ 0x1801901C0 (CUserNotification_CreateInstance.c)
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x1801B8D10 (-Release@CUserNotification@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x1803BA784 (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
