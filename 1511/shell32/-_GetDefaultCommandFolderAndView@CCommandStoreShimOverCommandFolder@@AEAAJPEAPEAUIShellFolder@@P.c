/*
 * XREFs of ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18030A360
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18030A47C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  IUnknown *v4; // rcx
  HRESULT v6; // ebx
  struct IShellView *v7; // rax
  struct IShellView *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         v4,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(void *, struct IShellView **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v9);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
             v9,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &v10);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellFolder **))(*(_QWORD *)v10 + 40LL))(
               v10,
               &GUID_000214e6_0000_0000_c000_000000000046,
               a2);
        if ( v6 >= 0 )
        {
          v7 = v9;
          v9 = 0LL;
          *a3 = v7;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v6;
}
