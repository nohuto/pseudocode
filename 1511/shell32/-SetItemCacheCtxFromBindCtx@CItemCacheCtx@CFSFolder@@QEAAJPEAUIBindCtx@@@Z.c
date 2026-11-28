/*
 * XREFs of ?SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z @ 0x18021FE54
 * Callers:
 *     ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18015E720 (-InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::CItemCacheCtx::SetItemCacheCtxFromBindCtx(IUnknown **ppunk, struct IBindCtx *a2)
{
  int ObjectFromBindCtx; // esi
  IUnknown *v4; // rdx
  IUnknown *v5; // rdx
  IUnknown *v6; // rdx
  IUnknown *v7; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a2,
                        L"ItemCacheContext",
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        (void **)&punk);
  if ( ObjectFromBindCtx >= 0 )
  {
    v4 = punk;
    ppunk[2] = (IUnknown *)L"FSFolder_ResolveSidToUserName";
    IUnknown_Set(ppunk, v4);
    v5 = punk;
    ppunk[5] = (IUnknown *)L"FSFolder_ConvertToSidString";
    IUnknown_Set(ppunk + 3, v5);
    v6 = punk;
    ppunk[8] = (IUnknown *)L"FSFolder_InplaceShareEngine";
    IUnknown_Set(ppunk + 6, v6);
    v7 = punk;
    ppunk[11] = (IUnknown *)L"FSFolder_SmbShareEngine";
    IUnknown_Set(ppunk + 9, v7);
    IUnknown_Set(ppunk + 12, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)ObjectFromBindCtx;
}
