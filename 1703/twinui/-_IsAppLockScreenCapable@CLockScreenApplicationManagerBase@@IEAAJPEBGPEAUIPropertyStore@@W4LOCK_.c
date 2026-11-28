/*
 * XREFs of ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CA198
 * Callers:
 *     ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804C8830 (-IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x1804C9DCC (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CC804 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CC95C (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        IPropertyStore *ppsAppProperties,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        IBackgroundTaskCapability *pfCapable)
{
  int *v5; // rsi
  HRESULT BackgroundTaskCapability; // ebx
  IShellItem2 *psi2App; // [rsp+30h] [rbp-18h] BYREF

  v5 = (int *)pfCapable;
  LODWORD(pfCapable->__vftable) = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(this, &pfCapable);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( ppsAppProperties )
    {
      BackgroundTaskCapability = IsAppLockScreenCapable(ppsAppProperties, pfCapable, lsac, v5);
    }
    else
    {
      BackgroundTaskCapability = SHCreateItemInKnownFolder(
                                   &FOLDERID_AppsFolder,
                                   0x4000u,
                                   pszAppId,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   (void **)&psi2App);
      if ( BackgroundTaskCapability >= 0 )
      {
        BackgroundTaskCapability = IsAppLockScreenCapable(psi2App, pfCapable, lsac, v5);
        psi2App->Release(psi2App);
      }
    }
    pfCapable->Release(pfCapable);
  }
  return (unsigned int)BackgroundTaskCapability;
}
