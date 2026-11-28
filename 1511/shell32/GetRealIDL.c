/*
 * XREFs of GetRealIDL @ 0x1804F1798
 * Callers:
 *     SHGetRealIDL @ 0x1802472F0 (SHGetRealIDL.c)
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028170C (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 *     SimpleToRealIDListWithContext @ 0x1804F2310 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804F15E0 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(__int64 a1, struct IShellFolder *a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  struct IBindCtx *v8; // r8
  HRESULT v9; // ebp
  unsigned int v11; // [rsp+40h] [rbp-268h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h] BYREF
  WCHAR v13[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v12) < 0 )
  {
    if ( !a3 )
      return (unsigned int)SHILCloneFirst(a3, a4);
    if ( !a3->mkid.cb )
      return (unsigned int)SHILCloneFirst(a3, a4);
    v11 = 0;
    _GetAttributesFromFolderAndIDList(a2, a3, v8, 0x40000000, &v11);
    if ( !v11 && !_IsFilePlaceholder(a2, a3) )
      return (unsigned int)SHILCloneFirst(a3, a4);
    v9 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 32769LL, v13, 0x104u);
    if ( v9 >= 0 )
    {
      v9 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v13, 0LL, a4, 0LL);
      if ( v9 == -2147467263 )
        return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, const ITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v12 + 24LL))(
           v12,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
