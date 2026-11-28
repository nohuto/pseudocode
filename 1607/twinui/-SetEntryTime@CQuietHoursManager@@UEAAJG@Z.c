/*
 * XREFs of ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1804AFB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1801080E0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1804AFEA8 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetEntryTime(RTL_SRWLOCK *this, __int16 a2)
{
  int v4; // ebx

  AcquireSRWLockExclusive(this + 15);
  LOWORD(this[10].Ptr) = a2;
  v4 = CQuietHoursManager::_PersistSetting(&this[-10], 1LL);
  if ( v4 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-10], 0);
  ReleaseSRWLockExclusive(this + 15);
  return (unsigned int)v4;
}
