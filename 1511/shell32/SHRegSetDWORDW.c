/*
 * XREFs of SHRegSetDWORDW @ 0x1800CE470
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008FB60 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18009013C (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800AD440 (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x1800CE294 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800F46B0 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F7DF0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z @ 0x18015B2B0 (-v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18021D6F4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x180254310 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x18028C858 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x18028D8E0 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18028E3AC (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     sub_1802A4A10 @ 0x1802A4A10 (sub_1802A4A10.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180304110 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x1803691CC (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z @ 0x1803B20A0 (-v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z.c)
 *     ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z @ 0x1803C2210 (-v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z.c)
 *     ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x1803C2240 (-v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x1803DF4B0 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803DF9F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803F2B2C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803F2FCC (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@K@Z @ 0x1803F7300 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1803FD82C (-_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x180487714 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804C4EDC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5110 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C5214 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     SHRegIncrementDWORD @ 0x1805625DC (SHRegIncrementDWORD.c)
 *     ?_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z @ 0x180579758 (-_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180582B08 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x180582D58 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x180590E28 (-SetStartMenuUserSetting@@YAJ_N@Z.c)
 *     ?SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ @ 0x1805D11BC (-SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D4378 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800CE4A8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

signed int __fastcall SHRegSetDWORDW(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  signed int result; // eax
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  result = _RegSetKeyValue(a1, a2, a3, 4u, &v5, 4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
