/*
 * XREFs of ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB040
 * Callers:
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18006C560 (-HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicat.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x180415F6C (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D390 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerForMonitor(
        unsigned int positionerType,
        IImmersiveMonitor *monitor,
        const _GUID *ppv,
        void **a4)
{
  int Service; // eax
  unsigned int v8; // ebx
  HRESULT (__fastcall *GetPositioner)(IPerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  HRESULT Positioner; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+60h] [rbp+18h] BYREF

  perMonitorShellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&perMonitorShellPositionerManager);
  Service = IUnknown_QueryService(
              monitor,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&perMonitorShellPositionerManager.ptr_);
  v8 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3FAu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Service);
  }
  else
  {
    GetPositioner = perMonitorShellPositionerManager.ptr_->GetPositioner;
    if ( (char *)GetPositioner == (char *)PerMonitorShellPositionerManager::GetPositioner )
      Positioner = PerMonitorShellPositionerManager::GetPositioner(
                     (PerMonitorShellPositionerManager *)perMonitorShellPositionerManager.ptr_,
                     positionerType,
                     &GUID_ee010e17_919a_4068_868b_675acf787303,
                     a4);
    else
      Positioner = GetPositioner(
                     perMonitorShellPositionerManager.ptr_,
                     (SHELL_POSITIONER_TYPE)positionerType,
                     &GUID_ee010e17_919a_4068_868b_675acf787303,
                     a4);
    v8 = Positioner;
    if ( Positioner < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3FBu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Positioner);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&perMonitorShellPositionerManager);
  return v8;
}
