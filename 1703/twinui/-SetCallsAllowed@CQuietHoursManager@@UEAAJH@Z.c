/*
 * XREFs of ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x1803C9470
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1803C9828 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetCallsAllowed(CQuietHoursManager *this, int fCallsAllowed)
{
  int v4; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)&this->gap78);
  BYTE6(this->_rgPublish._celem) = fCallsAllowed != 0;
  v4 = CQuietHoursManager::_PersistSetting((CQuietHoursManager *)((char *)this - 80), QuietHoursSetting_CallsAllowed);
  if ( v4 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 80), 0);
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap78);
  return (unsigned int)v4;
}
