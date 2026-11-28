/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180152C48
 * Callers:
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180152A0C (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 *     SHGetRealIDL @ 0x1802A37B0 (SHGetRealIDL.c)
 *     SimpleToRealIDListWithContext @ 0x1804FED5C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18029EE84 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IBindCtx *v8; // r8
  HRESULT v9; // edi
  __int64 v11; // [rsp+40h] [rbp-268h] BYREF
  WCHAR v12[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v11) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(*(_QWORD *)v11 + 24LL))(
           v11,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    if ( !a3
      || !*(_WORD *)a3
      || !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v8, 0x40000000) && !_IsFilePlaceholder(a2, (LPCITEMIDLIST)a3) )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
    v9 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 32769LL, v12, 0x104u);
    if ( v9 >= 0 )
    {
      v9 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v12, 0LL, a4, 0LL);
      if ( v9 == -2147467263 )
        return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
