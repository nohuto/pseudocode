/*
 * XREFs of ?Release@CNotificationClientData@@UEAAKXZ @ 0x180287240
 * Callers:
 *     ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x180286A60 (-CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_.c)
 * Callees:
 *     ??_GCNotificationClientData@@AEAAPEAXI@Z @ 0x1802868D0 (--_GCNotificationClientData@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CNotificationClientData::Release(CNotificationClientData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CNotificationClientData::`scalar deleting destructor'(this);
  return v1;
}
