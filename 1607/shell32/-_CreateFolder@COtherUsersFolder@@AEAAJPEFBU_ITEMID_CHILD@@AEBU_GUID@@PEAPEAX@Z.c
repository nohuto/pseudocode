/*
 * XREFs of ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18038E944
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18038CBD0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x180125F34 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038F204 (-_GetEnumMode@COtherUsersFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CHomeGroupUserGroupedFolder@@QEAA@XZ @ 0x18048873C (--0CHomeGroupUserGroupedFolder@@QEAA@XZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x18048B9F0 (-Release@CHomeGroupUserGroupedFolder@@UEAAKXZ.c)
 */

__int64 __fastcall COtherUsersFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  CHomeGroupUserGroupedFolder *v8; // rax
  CHomeGroupUserGroupedFolder *v9; // rdi
  int v10; // ebx
  COtherUsersFolder *v11; // rcx
  enum FOLDER_ENUM_MODE EnumMode; // eax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = (CHomeGroupUserGroupedFolder *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
    v9 = CHomeGroupUserGroupedFolder::CHomeGroupUserGroupedFolder(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = QISearch(
            v9,
            &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
            &GUID_000214ea_0000_0000_c000_000000000046,
            &ppv);
    CHomeGroupUserGroupedFolder::Release(v9);
    if ( v10 >= 0 )
    {
      EnumMode = COtherUsersFolder::_GetEnumMode(v11, a2);
      IUnknown_SetFolderEnumMode((struct IUnknown *)ppv, EnumMode);
      v10 = SHILCombine(this[17], (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)ppv + 32LL))(ppv, pv);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
