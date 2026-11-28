/*
 * XREFs of ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180421DBC
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180420FE0 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x180425800 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427320 (-_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180461724 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18049CC54 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 * Callees:
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1800DDD3C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 */

__int64 __fastcall IsSystemFolder(const struct IDFOLDER *a1)
{
  BOOL v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  v1 = IsFileFolder(a1);
  v3 = 0;
  if ( v1 )
    return (*(_BYTE *)(v2 + 12) & 5) != 0;
  return v3;
}
