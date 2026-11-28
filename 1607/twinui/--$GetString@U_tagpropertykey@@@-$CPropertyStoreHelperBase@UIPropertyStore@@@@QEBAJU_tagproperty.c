/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x18015BFA8 (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D60C4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1802D80F8 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D89AC (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D8CDC (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F0B94 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1803EAF80 (-GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHP.c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x1803EB120 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1803F0DE4 (TileUtils--s_InitializeMRTResourceManager.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804A4BF4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D4AF8 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x180573A60 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180573C14 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18058B3CC (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18058CC98 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18058D07C (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18058D9B0 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18058DB90 (PCSetting--s_IsSettingItem.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180592750 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180593390 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180594420 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x1805953A4 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180595FA0 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805964A8 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180596574 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180596ED4 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x18059B2CC (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1805B3DF0 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x18015BD8C (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 >= 0 && !pvar.vt )
    v4 = -2147023728;
  if ( v4 >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
