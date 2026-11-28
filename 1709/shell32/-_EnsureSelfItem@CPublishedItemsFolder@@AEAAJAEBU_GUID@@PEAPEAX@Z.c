/*
 * XREFs of ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D7E94
 * Callers:
 *     ?GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D5E60 (-GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802D62D0 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D67F0 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1802D79F4 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1802D7F8C (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802D8C60 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x1802D9020 (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPublishedItemsFolder::_EnsureSelfItem(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  v3 = (void **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 23), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
