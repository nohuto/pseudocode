/*
 * XREFs of ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803FBA20
 * Callers:
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803FDE2C (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ @ 0x1803FE13C (-_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ.c)
 *     ?GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z @ 0x1805796D0 (-GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z.c)
 */

void __fastcall CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(
        struct IWpnSettingsEndpoint **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  unsigned int ApplicationPushNotificationsSettings; // esi
  struct IWpnSettingsEndpoint *v10; // rdi

  if ( (int)CPackageInformation::_CreatePushNotificationsHelpers((CPackageInformation *)this) >= 0 )
  {
    ApplicationPushNotificationsSettings = GetApplicationPushNotificationsSettings(a4, this[26]);
    if ( ApplicationPushNotificationsSettings )
    {
      v10 = this[27];
      if ( a5 )
        (*(void (__fastcall **)(struct IWpnSettingsEndpoint *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v10 + 32LL))(
          v10,
          a2,
          a3,
          ApplicationPushNotificationsSettings,
          0x10000000);
      else
        (*(void (__fastcall **)(struct IWpnSettingsEndpoint *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v10 + 24LL))(
          v10,
          a2,
          a3,
          ApplicationPushNotificationsSettings,
          0x10000000);
    }
  }
}
