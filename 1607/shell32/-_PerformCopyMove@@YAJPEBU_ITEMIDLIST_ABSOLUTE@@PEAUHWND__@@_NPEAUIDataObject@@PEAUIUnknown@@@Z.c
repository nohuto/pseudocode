/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804B9D08
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B88E0 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B8A70 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x180196784 (SimulateDropWithPasteSucceeded.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _PerformCopyMove(
        LPCITEMIDLIST pidl,
        HWND hWnd,
        char a3,
        struct IDataObject *a4,
        struct IUnknown *a5)
{
  int v9; // ebx
  const struct _POINTL *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // r8d
  IUnknown *v14; // [rsp+40h] [rbp-48h] BYREF
  void *v15; // [rsp+48h] [rbp-40h] BYREF

  v15 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v15);
  if ( v9 < 0 )
    goto LABEL_9;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, HWND, GUID *, IUnknown **))(*(_QWORD *)v15 + 64LL))(
         v15,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v14);
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v11 = 1;
      v12 = 9;
    }
    else
    {
      v11 = 2;
      v12 = 5;
    }
    v9 = SimulateDropWithPasteSucceeded(v14, a4, v12, v10, v11, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1LL, pidl);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  return (unsigned int)v9;
}
