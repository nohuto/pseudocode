/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180223D1C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180224354 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ILFree_0 @ 0x18001C95A (ILFree_0.c)
 *     SHBindToFolderIDListParentEx_0 @ 0x18001C960 (SHBindToFolderIDListParentEx_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     DisplayNameOfW @ 0x180223544 (DisplayNameOfW.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802235AC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180223F1C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v8; // ebx
  int v9; // ebx
  __int64 v10; // r8
  bool IsFilePlaceholder; // bl
  int v12; // eax
  struct _ITEMID_CHILD *v13; // rax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v17) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v17 + 24LL))(
           v17,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    return (unsigned int)v8;
  }
  if ( !a3 || !a3->mkid.cb )
    goto LABEL_16;
  v9 = 0;
  if ( SHBindToFolderIDListParentEx_0(a2, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppvItem, &ppidlLast) < 0 )
    goto LABEL_20;
  v15 = 0x40000000;
  if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppvItem + 72LL))(
         ppvItem,
         1LL,
         &ppidlLast,
         &v15) >= 0 )
    v9 = v15 & 0x40000000;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  if ( !v9 )
  {
LABEL_20:
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0
      || (IsFilePlaceholder = IShellItem_IsFilePlaceholder((struct IShellItem *)ppvItem),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem),
          !IsFilePlaceholder) )
    {
LABEL_16:
      v13 = (struct _ITEMID_CHILD *)ILCloneFirst(a3);
      *a4 = v13;
      return v13 == 0LL ? 0x8007000E : 0;
    }
  }
  v8 = DisplayNameOfW((__int64)a2, a3, v10, v19);
  if ( v8 >= 0 )
  {
    v12 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v19, 0LL, a4, 0LL);
    v8 = v12;
    if ( v12 == -2147467263 || v12 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      ILFree_0((LPITEMIDLIST)*a4);
      goto LABEL_16;
    }
  }
  return (unsigned int)v8;
}
