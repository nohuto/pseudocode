/*
 * XREFs of ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x18048BDC4
 * Callers:
 *     ?GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18048A260 (-GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18048BF20 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x18048C07C (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18026D070 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     BindCtx_RegisterFolderEnumMode_2 @ 0x180488C2C (BindCtx_RegisterFolderEnumMode_2.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_ConvertIDListType(
        CHomeGroupUserGroupedFolder *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  int ParentAndChildIDListFromItem; // edi
  ITEMIDLIST *v7; // rbx
  unsigned int *ppvItem; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  struct IBindCtx *v13; // [rsp+58h] [rbp-28h] BYREF
  struct IBindCtx *v14; // [rsp+60h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  ParentAndChildIDListFromItem = -2147467259;
  if ( *((_DWORD *)this + 36) != a2 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16),
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &psfParent,
                                     (LPVOID *)&v15);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = GetRelativeNameAndParseBindCtxFromFolder(psfParent, v15, (char **)&pv, &v14);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = BindCtx_RegisterFolderEnumMode_2((__int64)v14, a2, &v13);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = ParseDisplayNameChild(
                                           psfParent,
                                           0LL,
                                           v13,
                                           (const unsigned __int16 *)pv,
                                           ppvItem,
                                           (struct _ITEMID_CHILD **)&pidl);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            v7 = (ITEMIDLIST *)pidl;
            ILRemoveHiddenID(pidl, -1091633127);
            ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                             0LL,
                                             psfParent,
                                             v7,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             a4);
            CoTaskMemFree(v7);
          }
          ((void (__fastcall *)(struct IBindCtx *))v13->lpVtbl->Release)(v13);
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IBindCtx *))v14->lpVtbl->Release)(v14);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v15);
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
