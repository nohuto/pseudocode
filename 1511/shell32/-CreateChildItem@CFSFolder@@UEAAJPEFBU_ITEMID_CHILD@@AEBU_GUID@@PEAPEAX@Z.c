/*
 * XREFs of ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CFSFolder::CreateChildItem(
        __int64 (__fastcall ***this)(char *, GUID *, LPCITEMIDLIST *),
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( this[49] )
  {
    v7 = CFSFolder::_CombineWithFolderIDList((CFSFolder *)(this - 31), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  else
  {
    v7 = (**(this - 31))((char *)this - 248, &GUID_000214e6_0000_0000_c000_000000000046, &pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(0LL, (IShellFolder *)pidl, a2, a3, a4);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  return (unsigned int)v7;
}
