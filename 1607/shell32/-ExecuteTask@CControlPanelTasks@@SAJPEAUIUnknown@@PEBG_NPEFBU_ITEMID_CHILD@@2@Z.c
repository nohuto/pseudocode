/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A99C0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x180093F70 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180094034 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x180139538 (ShellExecCmdLineWithSite.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18026E560 (-ResultFromLastError@@YAJXZ.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x180282C40 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x180282E94 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLine @ 0x1802D9D40 (ShellExecCmdLine.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x18031EB50 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4,
        bool a5)
{
  HRESULT Error; // ebx
  unsigned __int16 *ControlPanelName; // rsi
  wchar_t *v10; // rax
  int v11; // edx
  int v12; // ecx
  HWND v13; // rdi
  HRESULT v14; // eax
  __int64 v16; // [rsp+28h] [rbp-D8h]
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[520]; // [rsp+60h] [rbp-A0h] BYREF

  Error = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ppv = 0LL;
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Error >= 0 )
      {
        ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
        if ( ControlPanelName )
        {
          v10 = wcschr(a2, 0x5Cu);
          phwnd = (HWND)v10;
          v13 = (HWND)v10;
          if ( v10 )
          {
            _AllocString<CTCoAllocPolicy>(v12, v11, (__int64)(v10 + 1));
            v13 = phwnd;
          }
          v19 = 0LL;
          if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 &v19) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, HWND, IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    ControlPanelName,
                    v13,
                    punk);
          CoTaskMemFree(v13);
          CoTaskMemFree(ControlPanelName);
          if ( v19 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        else
        {
          Error = -2147467259;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(a2, psz, 520LL) )
      {
        Error = ResultFromLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( (unsigned int)IsMSHelpTopic(psz) )
      {
        v14 = LaunchMSHelpTopic(psz);
      }
      else
      {
        GetWindowFromSite(punk, &phwnd);
        if ( a5 )
          v14 = ShellExecCmdLineWithSite((HINSTANCE)punk, phwnd, psz, 0LL, 1, v16, 0x28u);
        else
          v14 = ShellExecCmdLine(phwnd, psz, 0LL, 1, 0, 0x28u);
      }
      Error = v14;
    }
    if ( Error >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)Error;
}
