/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801E1DB4
 * Callers:
 *     SHGetRealIDL @ 0x1801EC040 (SHGetRealIDL.c)
 *     SimpleToRealIDListWithContext @ 0x180481944 (SimpleToRealIDListWithContext.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A964C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800ABBE8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E6D84 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IBindCtx *v8; // r8
  HRESULT v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-268h] BYREF
  WCHAR v13[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v12 + 24LL))(
           v12,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    return (unsigned int)v9;
  }
  if ( !a3
    || !a3->mkid.cb
    || !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v8, 0x40000000) && !_IsFilePlaceholder(a2, a3) )
  {
    return (unsigned int)SHILCloneFirst(a3, a4);
  }
  v9 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 32769LL, v13, 0x104u);
  if ( v9 >= 0 )
  {
    v10 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v13, 0LL, a4, 0LL);
    v9 = v10;
    if ( v10 == -2147467263 || v10 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      CoTaskMemFree(*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
