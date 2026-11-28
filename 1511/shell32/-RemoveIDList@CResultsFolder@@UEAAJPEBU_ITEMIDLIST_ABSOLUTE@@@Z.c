/*
 * XREFs of ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180384DB0
 * Callers:
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180384F30 (-RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180383510 (-FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x180384D20 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x180385828 (-_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEA.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

__int64 __fastcall CResultsFolder::RemoveIDList(CResultsFolder *this, LPCITEMIDLIST pidl)
{
  int Folder; // esi
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v8; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  Folder = SHILCloneParent(pidl, &v8);
  if ( Folder >= 0 )
  {
    Folder = CResultsFolder::FindFolder(this, (const ITEMIDLIST *)v8, &v7);
    if ( Folder < 0 )
    {
      if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
               &v13) >= 0 )
        {
          Folder = _GetUnwrappedItem(
                     (struct IShellFolder *)ppv,
                     (const struct _ITEMID_CHILD *)ppidlLast,
                     &v11,
                     0LL,
                     (struct _ITEMID_CHILD **)&pv);
          if ( Folder >= 0 )
          {
            Folder = CResultsFolder::FindFolder(this, (const ITEMIDLIST *)v11, &v7);
            if ( Folder >= 0 )
              Folder = CResultsFolder::RemoveFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, v7);
            CoTaskMemFree(pv);
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      Folder = CResultsFolder::RemoveFolderItem(this, ID, v7);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)Folder;
}
