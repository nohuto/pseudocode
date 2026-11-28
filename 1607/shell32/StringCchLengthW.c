/*
 * XREFs of StringCchLengthW @ 0x1800DAA90
 * Callers:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180016664 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C570 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18005F580 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x18006208C (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180067108 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180069E10 (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18006C5F4 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     IsPersonalizationFeatureAvailable @ 0x1800803BC (IsPersonalizationFeatureAvailable.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18009E130 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1800DAAF0 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180131928 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802BD830 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180324120 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18032DC40 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180390520 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805348A0 (-IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1805397F8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18053E890 (-IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsPenWorkspaceEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805447C0 (-IsPenWorkspaceEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18055C824 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT v3; // edx
  __int64 v4; // rax

  if ( !psz )
  {
    v3 = -2147024809;
LABEL_13:
    if ( pcchLength )
      *pcchLength = 0LL;
    return v3;
  }
  v3 = 0;
  v4 = 0x7FFFFFFFLL;
  while ( *psz )
  {
    ++psz;
    if ( !--v4 )
    {
      v3 = -2147024809;
      break;
    }
  }
  if ( pcchLength )
  {
    if ( v3 < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = 0x7FFFFFFF - v4;
  }
  if ( v3 < 0 )
    goto LABEL_13;
  return v3;
}
