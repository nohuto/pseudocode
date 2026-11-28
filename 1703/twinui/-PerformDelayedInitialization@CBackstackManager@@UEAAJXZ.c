/*
 * XREFs of ?PerformDelayedInitialization@CBackstackManager@@UEAAJXZ @ 0x180042870
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1800854E0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::PerformDelayedInitialization(CBackstackManager *this)
{
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = this->_dwAppEventCookie;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackEnabled",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  pcbData = 4;
  this->_dwAppEventCookie = pvData != 0;
  pvData = HIDWORD(this->_spSwitcherNotificationService.ptr_);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData <= 1 )
    HIDWORD(this->_spSwitcherNotificationService.ptr_) = pvData;
  return 0LL;
}
