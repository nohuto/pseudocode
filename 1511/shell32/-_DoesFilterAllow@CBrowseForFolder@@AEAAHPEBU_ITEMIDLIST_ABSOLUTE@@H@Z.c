/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180290D00
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x180291BD0 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18029264C (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     PathIsRestricted @ 0x18050B704 (PathIsRestricted.c)
 */

__int64 __fastcall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, LPCITEMIDLIST pidl, BOOL a3)
{
  unsigned int v5; // esi
  HRESULT ShouldShow; // ebp
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  ShouldShow = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)ppidlLast,
                   0x8000LL,
                   pszPath,
                   0x104u);
    if ( ShouldShow >= 0 )
    {
      if ( (unsigned int)PathIsRestricted(pszPath) )
        ShouldShow = -2147467259;
      else
        ShouldShow = CBrowseForFolder::_ShouldShow(
                       this,
                       (struct IShellFolder *)ppv,
                       0LL,
                       (const struct _ITEMID_CHILD *)ppidlLast,
                       a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  LOBYTE(v5) = ShouldShow == 0;
  return v5;
}
