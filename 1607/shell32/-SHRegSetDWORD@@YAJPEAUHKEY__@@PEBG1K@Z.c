/*
 * XREFs of ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4
 * Callers:
 *     ?_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x18001B2E0 (-_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18002FB10 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A0CC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A1220 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800EE940 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F1E80 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ?_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x1801366B8 (-_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z @ 0x180151290 (-v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802599B4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802B26D0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     DllInstall @ 0x1802CCA90 (DllInstall.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1802F1EF0 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802F3420 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802F440C (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     _IsKnownDXPDevice @ 0x180306664 (_IsKnownDXPDevice.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x18034B084 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z @ 0x18034EE50 (-v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z.c)
 *     ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x18034EE80 (-v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z.c)
 *     ?SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z @ 0x18035A990 (-SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180374270 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z @ 0x1803C9B10 (-v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x180403C40 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1804166EC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180416B8C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@1K@Z @ 0x18041ACE0 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x18041E6FC (-_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x18047B940 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804C8C8C (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C8EB4 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C8FB0 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804D0E50 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     SHRegIncrementDWORD @ 0x18052E93C (SHRegIncrementDWORD.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18055ABE8 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18055AE2C (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18058092C (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x180580A50 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18007D1F8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

signed int __fastcall SHRegSetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  signed int result; // eax
  int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = a4;
  result = _RegSetKeyValue(a1, a2, a3, 4u, &v5, 4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
