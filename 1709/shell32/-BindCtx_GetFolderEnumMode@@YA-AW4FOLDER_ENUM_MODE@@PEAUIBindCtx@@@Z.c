/*
 * XREFs of ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x1802D51A8
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D9790 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F5F40 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x1802D68B4 (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 */

__int64 __fastcall BindCtx_GetFolderEnumMode(struct IBindCtx *a1)
{
  struct IUnknown *v2; // [rsp+20h] [rbp-28h] BYREF
  FOLDER_ENUM_MODE v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = FEM_VIEWRESULT;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"Folder Enum Mode",
         &v2) >= 0 )
  {
    IUnknown_GetFolderEnumMode(v2, &v3);
    ((void (__fastcall *)(struct IUnknown *))v2->lpVtbl->Release)(v2);
  }
  return (unsigned int)v3;
}
