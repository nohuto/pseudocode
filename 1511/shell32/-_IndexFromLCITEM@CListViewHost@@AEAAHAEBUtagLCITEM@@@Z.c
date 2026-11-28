/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180444F48
 * Callers:
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180440B60 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180440CF0 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1804413B0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180442710 (-RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180442DA0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800EB13C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // edx
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  v2 = -1;
  if ( *(_QWORD *)a2 )
  {
    v5 = *((_DWORD *)a2 + 2);
    v7 = 0LL;
    if ( (int)CListViewHost::_GetItem(this, v5, (struct IItem **)&v7) >= 0
      && ((unsigned int)SHIsSameObject(*(struct IUnknown **)a2, v7)
       || ((int (__fastcall *)(struct IUnknown *, _QWORD, int *))v7->lpVtbl[2].QueryInterface)(v7, *(_QWORD *)a2, &v8) >= 0
       && !v8) )
    {
      v2 = *((_DWORD *)a2 + 2);
    }
    if ( *((_DWORD *)a2 + 2) == -1 )
      v2 = CListViewHost::ItemToListViewIndex(this, *(struct IItem **)a2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return v2;
}
