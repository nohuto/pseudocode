/*
 * XREFs of ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801E6900
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18017BC90 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801E3F44 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18025DFA0 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802B9668 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802BA030 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802BAFCC (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BBC64 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802BBF1C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802BBF8C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BC5E8 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803CCA8C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     <none>
 */

void __fastcall UnInitDeletedItem(LPVOID *a1)
{
  if ( a1 )
  {
    CoTaskMemFree(a1[2]);
    CoTaskMemFree(a1[3]);
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
