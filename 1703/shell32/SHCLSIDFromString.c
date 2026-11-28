/*
 * XREFs of SHCLSIDFromString @ 0x1800445F0
 * Callers:
 *     SHPinDllOfCLSIDStr @ 0x180019EF4 (SHPinDllOfCLSIDStr.c)
 *     SHExtCoCreateInstanceString @ 0x180019F38 (SHExtCoCreateInstanceString.c)
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x180042C18 (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180043C24 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180044074 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E24C4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180107720 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18018A9B4 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     SHGetSetCLSID @ 0x18019C938 (SHGetSetCLSID.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC404 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1801C26D4 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     SHCLSIDFromStringEx @ 0x1801EB488 (SHCLSIDFromStringEx.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18020A364 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180238E18 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249380 (-_PumpForCache@@YAXPEBG@Z.c)
 *     SHCoCreateInstanceWorker @ 0x180249630 (SHCoCreateInstanceWorker.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802570F8 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180257B3C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180258048 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D5570 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1802DBD60 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803252FC (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803739D8 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18037AE54 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x18039B8F0 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804500C0 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804504D0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1804811E4 (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = GUID_NULL;
  if ( psz )
    return (unsigned int)GUIDFromStringW(psz, pclsid) == 0 ? 0x800401F3 : 0;
  else
    return 0;
}
