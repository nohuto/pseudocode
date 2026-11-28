/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180479448
 * Callers:
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x1802E9398 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180336058 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x18033E220 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180395770 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$?0AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBG@Z @ 0x180477978 (--$-0AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AE.c)
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ @ 0x180477B90 (--1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804780FC (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x18047877C (-GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z.c)
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x1804793C0 (-GetMrtContrast@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180479CC0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180479EB8 (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        tagSIZE sizeBitmap,
        tagSIZE sizeBackground,
        tagSIZE sizeIcon,
        unsigned int dpi,
        bool fPremultiply,
        wchar_t *pszAppId,
        HBITMAP__ **phbmp)
{
  wistd::integral_constant<char,0> v11; // dl
  HRESULT v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // edx
  HRESULT v15; // edx
  WTS_ALPHATYPE v17; // [rsp+28h] [rbp-D8h]
  wchar_t *__formal; // [rsp+40h] [rbp-C0h] BYREF
  ImmersiveIcons::IconLoadingInputs2 inputData; // [rsp+48h] [rbp-B8h]
  ImmersiveIcons::IconLoadingInputs2 v20; // [rsp+60h] [rbp-A0h] BYREF
  ImmersiveIconsLoggingTelemetry::LoadIconW v21; // [rsp+80h] [rbp-80h] BYREF
  ImmersiveIcons::IconData2 iconData; // [rsp+1C0h] [rbp+C0h] BYREF
  void *retaddr; // [rsp+418h] [rbp+318h]

  __formal = pszAppId;
  wil::Feature<__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading>::ReportUsageToService(
    sizeBitmap.cx,
    (wil::ReportingKind)sizeBackground.cx,
    *(_QWORD *)&sizeIcon);
  *phbmp = 0LL;
  ImmersiveIconsLoggingTelemetry::LoadIconW::LoadIconW(&v21, v11, (const wchar_t **)&__formal);
  inputData.sizeBackground = (Geometry::CSize)sizeBackground;
  inputData.sizeIcon = (Geometry::CSize)sizeIcon;
  inputData.dpi = dpi;
  inputData.mrtContrast = ImmersiveIcons::GetMrtContrast();
  memset_0(&iconData, 0, sizeof(iconData));
  v20 = inputData;
  v12 = ImmersiveIcons::GetIconData(pszAppId, (IResourceCandidate2 *)&v20, &iconData);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = ImmersiveIcons::CreateIconBitmap(sizeBitmap, sizeBackground, sizeIcon, fPremultiply, &iconData, v17, phbmp);
    v13 = v12;
    if ( v12 >= 0 )
    {
      wil::ActivityBase<ImmersiveIconsLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21, v15);
      v13 = 0;
      goto LABEL_7;
    }
    v14 = 325;
  }
  else
  {
    v14 = 323;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    v12);
LABEL_7:
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW(&v21);
  return v13;
}
