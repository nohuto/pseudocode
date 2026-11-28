/*
 * XREFs of ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x180413DB0
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18003C320 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18003AE20 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SetExplorerCommandInvocationLocation @ 0x180506004 (SetExplorerCommandInvocationLocation.c)
 */

void __fastcall CStatusBarModuleInner::_SetViewMode(IUnknown **this, unsigned int a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    SetExplorerCommandInvocationLocation(ppvOut, 14LL);
    if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3) >= 0 )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)this);
    SetExplorerCommandInvocationLocation(ppvOut, 0LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
