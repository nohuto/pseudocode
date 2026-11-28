/*
 * XREFs of ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B604C
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802B4E30 (--0CRearrangeBehavior@@QEAA@XZ.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802B8AF8 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BA274 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BA6D0 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802BC030 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802BC2E8 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802BCB90 (-GetScaleFactor@CAppListTileElement@@UEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802BE79C (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803B4A20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803B5280 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B758C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1804A1958 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

__int64 __fastcall CLauncherSettings::GetScaleFactorForPart(CLauncherSettings *this, unsigned int part)
{
  DEVICE_SCALE_FACTOR forcedScaleFactorForAllParts; // eax
  unsigned int v3; // ebx
  unsigned int desktopScaleFactor; // [rsp+38h] [rbp+10h] BYREF

  desktopScaleFactor = part;
  forcedScaleFactorForAllParts = g_launcherSettings._forcedScaleFactorForAllParts;
  v3 = 100;
  if ( g_launcherSettings._forcedScaleFactorForAllParts )
    return (unsigned int)forcedScaleFactorForAllParts;
  if ( g_launcherSettings._hwndForScaleFactors
    && (int)GetScaleFactorForWindow(g_launcherSettings._hwndForScaleFactors, &desktopScaleFactor) >= 0 )
  {
    return (unsigned int)GetLegacyModernScaleFactor(desktopScaleFactor);
  }
  return v3;
}
