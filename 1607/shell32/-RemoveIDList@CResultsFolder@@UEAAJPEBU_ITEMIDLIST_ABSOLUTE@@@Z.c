/*
 * XREFs of ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E1430
 * Callers:
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803E1590 (-RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1803DFC40 (-FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1803E13A0 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x1803E1DA0 (-_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEA.c)
 */

__int64 __fastcall CResultsFolder::RemoveIDList(CResultsFolder *this, const ITEMIDLIST *a2)
{
  int Folder; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMIDLIST_RELATIVE *v8; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  Folder = SHILCloneParent(a2, &v8);
  if ( Folder >= 0 )
  {
    Folder = CResultsFolder::FindFolder(this, (const ITEMIDLIST *)v8, &v7);
    if ( Folder < 0 )
    {
      if ( SHBindToParent(a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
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
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
      Folder = CResultsFolder::RemoveFolderItem(this, ID, v7);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)Folder;
}
