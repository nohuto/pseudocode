/*
 * XREFs of SHExtCoCreateInstance @ 0x1800CEDF0
 * Callers:
 *     SHExtCoCreateInstanceString @ 0x18000A8D0 (SHExtCoCreateInstanceString.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x18004190C (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_OnQueryCreateViewWindow@CLayoutFolderCB@@IEAAJKPEAH@Z @ 0x1800439E4 (-_OnQueryCreateViewWindow@CLayoutFolderCB@@IEAAJKPEAH@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180164460 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x180230D7C (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x180238B8C (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x18023B980 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     SHSimulateDropOnClsid @ 0x180247BB0 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18025BCB8 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x1802C30DC (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x1802C5030 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x1802CD618 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x1802D23BC (-_OnUserProfileReset@@YAXXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180304110 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1803725C4 (-_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x18037D538 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180397FA0 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F7E50 (-_CreateInstanceStorageProviderHandler@-A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180425478 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18045FD48 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 *     SHExtCoCreateFromRegKey @ 0x1804F25E4 (SHExtCoCreateFromRegKey.c)
 *     SHExtCoCreateLocalServerFromRegKey @ 0x1804F269C (SHExtCoCreateLocalServerFromRegKey.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x18051060C (-InitURLSearchHooks@@YAXXZ.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800F0928 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1LL, a4, a5, a6);
}
