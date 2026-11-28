/*
 * XREFs of ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E7F0
 * Callers:
 *     ?GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18045CDE0 (-GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18045E964 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x18045EAD8 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804F1908 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     ParseDisplayNameChild @ 0x1804F7A20 (ParseDisplayNameChild.c)
 *     ILRemoveHiddenID @ 0x1804F9D78 (ILRemoveHiddenID.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18051F360 (BindCtx_RegisterFolderEnumMode.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_ConvertIDListType(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int ParentAndChildIDListFromItem; // esi
  ITEMIDLIST *v7; // rbx
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h]
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  ParentAndChildIDListFromItem = -2147467259;
  if ( *((_DWORD *)this + 36) != a2 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16),
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &psfParent,
                                     &v13);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = GetRelativeNameAndParseBindCtxFromFolder(psfParent, v13, &pv, &v12);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = BindCtx_RegisterFolderEnumMode(v12, a2, &v14);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = ParseDisplayNameChild((_DWORD)psfParent, 0, v14, (_DWORD)pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            v7 = (ITEMIDLIST *)pidl;
            ILRemoveHiddenID(pidl, 3203334169LL);
            ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                             0LL,
                                             psfParent,
                                             v7,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             a4);
            CoTaskMemFree(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v13);
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
