/*
 * XREFs of SHCreateRelatedItemWithParent @ 0x18018A8E0
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1A24 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDD30 (-BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF5E0 (-BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18018A984 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x18018ABA4 (-_VerifyIID@@YAJAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateRelatedItemWithParent(__int64 a1, const ITEMIDLIST *a2, const struct _GUID *a3, void **a4)
{
  HRESULT Instance; // ebx
  IShellFolder *v8; // r11
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Instance = _VerifyIID(a3);
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemWithParent(0LL, v8, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance(ppvItem, a3, a4);
      ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    }
  }
  return (unsigned int)Instance;
}
