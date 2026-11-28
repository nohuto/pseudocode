/*
 * XREFs of StringCchLengthW @ 0x18006FD50
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006FE44 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180072A78 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1800ADD50 (IsPersonalizationFeatureAvailable.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800ADE68 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800B093C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4068 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800EC400 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18020D780 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802792B8 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027F160 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180289140 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802FA298 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803065CC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804201D0 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804257F8 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C3E94 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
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
