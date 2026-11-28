/*
 * XREFs of RegisterSecondaryTileForPushNotifications @ 0x180579AD0
 * Callers:
 *     ?RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z @ 0x18058DEDC (-RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z @ 0x1805796D0 (-GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x180579890 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall RegisterSecondaryTileForPushNotifications(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int ApplicationPushNotificationsSettings; // esi
  int WpnPlatform; // ebx
  struct IWpnPlatform *v8; // rdi
  struct IWpnPlatform *v9; // rdi
  struct IWpnSettingsEndpoint *v11[2]; // [rsp+30h] [rbp-10h] BYREF
  struct IWpnPlatform *v12; // [rsp+88h] [rbp+48h] BYREF

  ApplicationPushNotificationsSettings = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  WpnPlatform = _GetWpnPlatform(&v12);
  if ( WpnPlatform >= 0 )
  {
    v11[0] = 0LL;
    v8 = v12;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v11);
    WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, struct IWpnSettingsEndpoint **))(*(_QWORD *)v8 + 48LL))(
                    v8,
                    v11);
    if ( WpnPlatform >= 0 )
      ApplicationPushNotificationsSettings = GetApplicationPushNotificationsSettings(a3, v11[0]);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v11);
    if ( WpnPlatform >= 0 && ApplicationPushNotificationsSettings )
    {
      v11[0] = 0LL;
      v9 = v12;
      Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v11);
      WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, struct IWpnSettingsEndpoint **))(*(_QWORD *)v9 + 40LL))(
                      v9,
                      v11);
      if ( WpnPlatform >= 0 )
        WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnSettingsEndpoint *, __int64, __int64, _QWORD, int))(*(_QWORD *)v11[0] + 24LL))(
                        v11[0],
                        a1,
                        a2,
                        ApplicationPushNotificationsSettings,
                        0x10000000);
      Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v11);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)WpnPlatform;
}
