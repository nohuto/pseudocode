/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x180326610
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x180117CC0 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x180326EF0 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18032650C (--1CUserNotification@@AEAA@XZ.c)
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
