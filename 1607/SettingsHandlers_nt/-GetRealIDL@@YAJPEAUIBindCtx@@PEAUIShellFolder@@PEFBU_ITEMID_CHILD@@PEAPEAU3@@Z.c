/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18027E2FC
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x18027E954 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     SHBindToFolderIDListParentEx_0 @ 0x18001ABA2 (SHBindToFolderIDListParentEx_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DisplayNameOfW @ 0x18027DB3C (DisplayNameOfW.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18027E4EC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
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
  struct _ITEMID_CHILD *v12; // rax
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v16) < 0 )
  {
    if ( !a3 || !a3->mkid.cb )
      goto LABEL_13;
    v9 = 0;
    if ( SHBindToFolderIDListParentEx_0(a2, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppvItem, &ppidlLast) < 0 )
      goto LABEL_17;
    v14 = 0x40000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppvItem + 72LL))(
           ppvItem,
           1LL,
           &ppidlLast,
           &v14) >= 0 )
      v9 = v14 & 0x40000000;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    if ( !v9 )
    {
LABEL_17:
      if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
        goto LABEL_13;
      IsFilePlaceholder = IShellItem_IsFilePlaceholder((struct IShellItem *)ppvItem);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      if ( !IsFilePlaceholder )
        goto LABEL_13;
    }
    v8 = DisplayNameOfW((__int64)a2, a3, v10, v18);
    if ( v8 >= 0 )
    {
      v8 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v18, 0LL, a4, 0LL);
      if ( v8 == -2147467263 )
      {
LABEL_13:
        v12 = (struct _ITEMID_CHILD *)ILCloneFirst(a3);
        *a4 = v12;
        return v12 == 0LL ? 0x8007000E : 0;
      }
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v16 + 24LL))(
           v16,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
