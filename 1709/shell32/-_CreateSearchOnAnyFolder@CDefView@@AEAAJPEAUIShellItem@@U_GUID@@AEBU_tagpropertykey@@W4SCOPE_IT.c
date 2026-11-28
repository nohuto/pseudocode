/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CD800
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018CF54 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB3B0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CDB14 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D5CEC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x18002C2C8 (FindIDListbyFilterFlags.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CreateSearchOnAnyFolder @ 0x18047C264 (CreateSearchOnAnyFolder.c)
 */

__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT SearchOnAnyFolder; // ebx
  __int64 v9; // rdx
  IUnknown *v10; // rcx
  LPITEMIDLIST v11; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  ppidl = 0LL;
  *a6 = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, &ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder(
                          (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                          (struct _GUID *)punk,
                          v13,
                          v14,
                          a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      v10 = *(IUnknown **)(a1 + 728);
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(v10, v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1104), punk[0]);
      if ( punk[0] )
        ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)SearchOnAnyFolder;
}
