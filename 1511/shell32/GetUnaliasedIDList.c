/*
 * XREFs of GetUnaliasedIDList @ 0x1800194B8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180029650 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 */

__int64 __fastcall GetUnaliasedIDList(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rdx
  HRESULT UnaliasedItem; // esi
  __int64 v5; // r8
  IUnknown *punk; // [rsp+38h] [rbp+10h] BYREF
  void *ppv; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  UnaliasedItem = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = GetUnaliasedItem(ppv, v3, v5, &punk);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = SHGetIDListFromObject(punk, a2);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)UnaliasedItem;
}
