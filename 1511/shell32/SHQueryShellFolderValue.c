/*
 * XREFs of SHQueryShellFolderValue @ 0x1802CD7E0
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     GetCLSIDExtensionForName @ 0x180244704 (GetCLSIDExtensionForName.c)
 *     ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x18033B090 (-GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18042B500 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CFF0 (-s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFO.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802CD22C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

_BOOL8 __fastcall SHQueryShellFolderValue(struct _GUID *a1, int a2)
{
  struct _GUID v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)a1, a1, &v4);
  return a2 == (a2 & v5);
}
