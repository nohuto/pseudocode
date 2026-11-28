/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180008530 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180032680 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180032BA0 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x180032FCC (_lambda_23c6196271d56b2953730e6578deb4e6_--operator().c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18004FCF4 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005EE50 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x1800AA2C8 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1801877E8 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801DE44C (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801E5210 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801E541C (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?GetActivatableClassId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022D5F0 (-GetActivatableClassId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?GetExtensionClass@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022DA40 (-GetExtensionClass@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022DA90 (-GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?Initialize@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJPEAUHSTRING__@@@Z @ 0x18022E290 (-Initialize@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180254CB0 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x180288198 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180294EE0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1802E008C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802F5F00 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCE3C (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FD790 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180382254 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     AllocString @ 0x1803DC1B0 (AllocString.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803FD670 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803FF060 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1803FF728 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x1804A7B8C (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     EncodeRelativePath @ 0x1804ABC48 (EncodeRelativePath.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1804AC320 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x1804AF8FC (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 *     s_DrawGlyph @ 0x1804B57C0 (s_DrawGlyph.c)
 *     Str_SetPtrW @ 0x1804B7A80 (Str_SetPtrW.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1804BEB70 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x1804BF9D0 (GetDataObjectFormatNameFromFriendlyName.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1804CBA34 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x1804DFB9C (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804E0A30 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(wchar_t *pszDest, unsigned __int64 cchDest, const wchar_t *pszSrc)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_12;
    v4 = 2147483646 - cchDest;
    v5 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v4 + cchDest) )
        break;
      v6 = *(wchar_t *)((char *)pszDest + v5);
      if ( !v6 )
        break;
      *pszDest++ = v6;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_12:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return (unsigned int)v3;
}
