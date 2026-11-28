/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804B7248
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B6370 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B6510 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802480EC (SimulateDropWithPasteSucceeded.c)
 */

__int64 __fastcall _PerformCopyMove(
        LPCITEMIDLIST pidl,
        HWND hWnd,
        char a3,
        struct IDataObject *a4,
        struct IUnknown *a5)
{
  int v9; // ebx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  IUnknown *v14; // [rsp+40h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-50h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
  if ( v9 < 0 )
    goto LABEL_9;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, GUID *, IUnknown **))(**(_QWORD **)SecuritySet + 64LL))(
         *(_QWORD *)SecuritySet,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v14);
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v11 = 1;
      v12 = 9LL;
    }
    else
    {
      v11 = 2;
      v12 = 5LL;
    }
    v9 = SimulateDropWithPasteSucceeded(v14, (__int64)a4, v12, v10, v11, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1LL, pidl);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  if ( v9 < 0 )
  {
LABEL_9:
    if ( v9 != -2147023673 && v9 != -2144927744 )
      goto LABEL_11;
  }
  if ( v9 == 1 )
  {
LABEL_11:
    IUnknown_EnableModeless(a5, 0LL);
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
    IUnknown_EnableModeless(a5, 1LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v9;
}
