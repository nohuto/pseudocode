/*
 * XREFs of ?Update@CLibrariesFolderBase@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180489910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrariesFolderBase::Update(
        CLibrariesFolderBase *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v7; // esi
  CControlPanelCategoryFolder *v9; // [rsp+40h] [rbp-268h] BYREF
  WCHAR v10[264]; // [rsp+50h] [rbp-258h] BYREF

  v7 = (*(__int64 (__fastcall **)(char *, GUID *, CControlPanelCategoryFolder **))(*((_QWORD *)this - 1) + 88LL))(
         (char *)this - 8,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = DisplayNameOfW(v9, a3, 32769LL, v10, 0x104u);
    if ( v7 >= 0 )
      v7 = IShellFolder_ParseDisplayName(v9, 0LL, a2, v10, 0LL, a4, 0LL);
    (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
