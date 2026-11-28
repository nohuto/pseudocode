/*
 * XREFs of ?ShowHelp@@YAXPEAUIUnknown@@@Z @ 0x1803876C8
 * Callers:
 *     ?Execute@CHelpExecute@@UEAAJXZ @ 0x180386FA0 (-Execute@CHelpExecute@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180387020 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall ShowHelp(struct IUnknown *a1)
{
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd) >= 0 )
  {
    PostMessageW(hWnd, 0x111u, 0x7091uLL, 0LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
