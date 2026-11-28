/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828
 * Callers:
 *     ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180096598 (-CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSens.c)
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180096D10 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     ?IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x180097570 (-IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180097878 (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A7294 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7484 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x1800A788C (-IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x1800A7C04 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAPEAV123@@Z @ 0x18017FD30 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801EC420 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801F04C0 (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 *     ?CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAV123@@Z @ 0x18021DB4C (-CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@S.c)
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x18021E514 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18028E294 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1802913C4 (-RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *newString, HSTRING *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 || *a2 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    return (unsigned int)WindowsDuplicateString(*a2, newString);
  }
  return v2;
}
