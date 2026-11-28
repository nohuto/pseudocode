/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1803C95F0
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800407E0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1803C9828 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetQuietHoursEnabled(CQuietHoursManager *this, int fEnabled)
{
  int v4; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)&this->gap78);
  BYTE5(this->_rgPublish._celem) = fEnabled != 0;
  v4 = CQuietHoursManager::_PersistSetting((CQuietHoursManager *)((char *)this - 80), QuietHoursSetting_Enable);
  if ( v4 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 80), 0);
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap78);
  return (unsigned int)v4;
}
