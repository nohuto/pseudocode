/*
 * XREFs of ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803BF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18009373C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::FoundItem(CExplorerBrowser *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  int v6; // r14d
  CIDLTree *v7; // rcx
  int v8; // r12d
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r15
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_DWORD *)this + 104) || *((_DWORD *)this + 66) || *((_DWORD *)this + 67) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this - 13),
              &CLSID_FolderViewHost,
              &GUID_d92995f8_cf5e_4a76_bf59_ead39ea2b97e,
              &ppvOut) < 0
         || (v6 = (*(__int64 (__fastcall **)(void *, IUnknown *, const ITEMIDLIST *))(*(_QWORD *)ppvOut + 24LL))(
                    ppvOut,
                    a2,
                    a3),
             (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
             v6 != 1) )
  {
    v6 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v6 >= 0 )
    {
      v7 = (CIDLTree *)*((_QWORD *)this + 50);
      v8 = 1;
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      if ( v7 )
      {
        if ( (int)CIDLTree::MatchOne(v7, 1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, &v12) < 0 )
          v8 = 0;
        else
          CIDLTree::RemoveData(*((CIDLTree **)this + 50), v9, 0LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *, LPVOID *))(**((_QWORD **)this + 49)
                                                                                            + 32LL))(
             *((_QWORD *)this + 49),
             v9,
             &pv);
      if ( v6 >= 0 && v8 )
      {
        v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
               *((_QWORD *)this + 9),
               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               &v12);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 128LL))(v12, 1LL, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v9);
    }
  }
  return (unsigned int)v6;
}
