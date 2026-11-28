/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290
 * Callers:
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x180316438 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363CD8 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z @ 0x18036AD30 (-SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1803CAC60 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??$?0AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBG@Z @ 0x1804AEF44 (--$-0AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AE.c)
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ @ 0x1804AF070 (--1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x1804AF8FC (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x1804B00F0 (-GetMrtContrast@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@XZ.c)
 *     ?GetTile@ImmersiveIcons@@YAJPEBGPEAPEAUITileInfo@@@Z @ 0x1804B0178 (-GetTile@ImmersiveIcons@@YAJPEBGPEAPEAUITileInfo@@@Z.c)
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
  HRESULT Tile; // eax
  unsigned int v12; // r14d
  unsigned int v13; // edx
  HRESULT v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-D0h]
  Microsoft::WRL::ComPtr<ITileInfo> spTileInfo; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *__formal; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveIcons::IconLoadingInputs inputData; // [rsp+50h] [rbp-B0h]
  ImmersiveIcons::IconLoadingInputs v20; // [rsp+70h] [rbp-90h] BYREF
  ImmersiveIconsLoggingTelemetry::LoadIconW v21; // [rsp+90h] [rbp-70h] BYREF
  ImmersiveIcons::IconData iconData; // [rsp+1D0h] [rbp+D0h] BYREF
  void *retaddr; // [rsp+438h] [rbp+338h]

  __formal = pszAppId;
  *phbmp = 0LL;
  ImmersiveIconsLoggingTelemetry::LoadIconW::LoadIconW(
    &v21,
    (wistd::integral_constant<char,0>)sizeBackground.cx,
    (const wchar_t **)&__formal);
  spTileInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileInfo);
  Tile = ImmersiveIcons::GetTile(pszAppId, &spTileInfo.ptr_);
  v12 = Tile;
  if ( Tile < 0 )
  {
    v13 = 309;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      Tile);
    goto LABEL_8;
  }
  inputData.sizeBackground = (Geometry::CSize)sizeBackground;
  inputData.sizeIcon = (Geometry::CSize)sizeIcon;
  inputData.dpi = dpi;
  inputData.mrtContrast = ImmersiveIcons::GetMrtContrast();
  memset_0(&iconData, 0, sizeof(iconData));
  v20 = inputData;
  Tile = ImmersiveIcons::GetIconData(pszAppId, spTileInfo.ptr_, &v20, &iconData);
  v12 = Tile;
  if ( Tile < 0 )
  {
    v13 = 318;
    goto LABEL_5;
  }
  v14 = ImmersiveIcons::CreateIconBitmap(
          sizeBitmap,
          sizeBackground,
          sizeIcon,
          fPremultiply,
          spTileInfo.ptr_,
          &iconData,
          v16,
          phbmp);
  v12 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x140u,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      v14);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileInfo);
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW(&v21);
  return v12;
}
