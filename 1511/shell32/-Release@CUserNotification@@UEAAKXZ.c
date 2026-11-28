/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x18015BD90
 * Callers:
 *     CUserNotification_CreateInstance @ 0x18015B6E0 (CUserNotification_CreateInstance.c)
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x18017CAB0 (-Release@CUserNotification@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x1803B20C4 (--1CUserNotification@@AEAA@XZ.c)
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
