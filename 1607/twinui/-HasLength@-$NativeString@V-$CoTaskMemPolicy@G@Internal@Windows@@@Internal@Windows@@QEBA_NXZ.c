/*
 * XREFs of ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x18015BFA8 (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1802DBD90 (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1803F0DE4 (TileUtils--s_InitializeMRTResourceManager.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x180402D38 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1804C44E0 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7540 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1804E7B90 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1804E9B9C (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
        _WORD **a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *a1 )
    return **a1 != 0;
  return result;
}
