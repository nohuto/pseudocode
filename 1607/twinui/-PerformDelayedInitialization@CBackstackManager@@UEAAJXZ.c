/*
 * XREFs of ?PerformDelayedInitialization@CBackstackManager@@UEAAJXZ @ 0x18015AA70
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::PerformDelayedInitialization(CBackstackManager *this)
{
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = *((_DWORD *)this + 32);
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
  *((_DWORD *)this + 32) = pvData != 0;
  pvData = *((_DWORD *)this + 31);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData <= 1 )
    *((_DWORD *)this + 31) = pvData;
  return 0LL;
}
