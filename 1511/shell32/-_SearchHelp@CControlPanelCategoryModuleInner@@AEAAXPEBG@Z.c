/*
 * XREFs of ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x18040C824
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040BA30 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_SearchHelp(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  LPVOID v3; // rsi
  OLECHAR *v4; // rbx
  LPVOID v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &v5) >= 0 )
  {
    v3 = v5;
    v4 = SysAllocString(a2);
    (*(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)v3 + 40LL))(v3, v4);
    SysFreeString(v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
}
