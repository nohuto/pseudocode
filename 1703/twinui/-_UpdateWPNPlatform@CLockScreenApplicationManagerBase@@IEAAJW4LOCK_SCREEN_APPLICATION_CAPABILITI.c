/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1804CAE9C
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1804C9464 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CA480 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x1804C8060 (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszAppId,
        bool fEnable)
{
  int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // eax
  IWpnSettingsEndpoint *v10; // rbx
  IWpnRegistrationEndpoint *pWpnRegistration; // [rsp+30h] [rbp-18h] BYREF
  IWpnSettingsEndpoint *pWpnSettings; // [rsp+50h] [rbp+8h] BYREF

  pWpnSettings = (IWpnSettingsEndpoint *)this;
  v7 = CreatePushNotificationsHelpers(&pWpnSettings, &pWpnRegistration);
  if ( v7 >= 0 )
  {
    if ( type == LSAC_TILE )
    {
      v8 = 16LL;
    }
    else if ( type == LSAC_BADGE )
    {
      v8 = 32LL;
    }
    else
    {
      v9 = 32;
      if ( type != LSAC_ALARM )
        v9 = 0;
      v8 = v9;
    }
    v10 = pWpnSettings;
    v7 = pWpnSettings->ChangeAppSetting(pWpnSettings, pszAppId, (WPN_SETTING_TYPE)v8, fEnable);
    v10->Release(v10);
    pWpnRegistration->Release(pWpnRegistration);
  }
  return (unsigned int)v7;
}
