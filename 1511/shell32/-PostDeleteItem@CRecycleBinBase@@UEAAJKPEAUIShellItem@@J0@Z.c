/*
 * XREFs of ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18047BD30
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047B80C (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18047D478 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::PostDeleteItem(LPCWCH *this, __int64 a2, IUnknown *a3, int a4)
{
  CRecycleBinBase *v6; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->lpVtbl[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    if ( (PathComparePaths(this[5], (LPCWCH)pv) & 4) != 0 )
    {
      CRecycleBinBase::_RemoveRecycleData(v6, (const unsigned __int16 *)pv);
      if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
      {
        FOUndo_FileReallyDeleted(v7);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
