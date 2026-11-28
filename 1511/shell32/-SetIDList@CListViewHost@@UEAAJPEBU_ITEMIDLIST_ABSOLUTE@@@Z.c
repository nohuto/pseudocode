/*
 * XREFs of ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180442AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x180111C00 (SHBindToFolderIDListParentEx.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804468F8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::SetIDList(CListViewHost *this, const ITEMIDLIST *a2)
{
  LPCITEMIDLIST *v2; // rbx
  HRESULT v4; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  BOOL v8[2]; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF

  v2 = (LPCITEMIDLIST *)((char *)this + 168);
  if ( Pidl_Set((volatile __int64 *)this + 21, a2) )
  {
    v4 = 0;
    if ( !*((_QWORD *)this + 17) )
      goto LABEL_11;
    v4 = SHBindToFolderIDListParentEx(
           0LL,
           *v2,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)SecuritySet,
           &ppidlLast);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 40LL))(
             *(_QWORD *)SecuritySet,
             ppidlLast,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             v8);
      if ( v4 >= 0 )
      {
        v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v8)(
               *(_QWORD *)v8,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &punk);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPCITEMIDLIST *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &ppidlLast);
          if ( v4 >= 0 )
          {
            IUnknown_Set((IUnknown **)this + 16, (IUnknown *)ppidlLast);
            IUnknown_Set((IUnknown **)this + 17, punk);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      if ( v4 >= 0 )
LABEL_11:
        CListViewHost::_UpdateFilterColumnUI((CListViewHost *)((char *)this - 104));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
