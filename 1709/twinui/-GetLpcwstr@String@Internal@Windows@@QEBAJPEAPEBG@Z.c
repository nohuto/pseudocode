/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801ADF68 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801B2CA0 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18027EAFC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180350410 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18035370C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18035B170 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18035B4E0 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x18035D740 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x1803C4AAC (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(Windows::Internal::String *this, const wchar_t **ppsz)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  WindowsStringHasEmbeddedNull(this->_hstring, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *ppsz = 0LL;
    return 2147942487LL;
  }
  else
  {
    *ppsz = WindowsGetStringRawBuffer(this->_hstring, 0LL);
    return 0LL;
  }
}
