/*
 * XREFs of ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x1801876BC
 * Callers:
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x180152E04 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     BindCtx_GetFileOperation @ 0x180483BA0 (BindCtx_GetFileOperation.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x18048C5F4 (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetFolderEnumMode(struct IUnknown *a1, enum FOLDER_ENUM_MODE *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = FEM_VIEWRESULT;
  v3 = -2147467259;
  if ( a1 )
  {
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, enum FOLDER_ENUM_MODE *))(*(_QWORD *)v5 + 32LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
