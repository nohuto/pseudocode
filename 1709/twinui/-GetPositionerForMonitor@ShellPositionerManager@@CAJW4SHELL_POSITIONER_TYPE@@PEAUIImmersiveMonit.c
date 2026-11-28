/*
 * XREFs of ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18004B6BC (-HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicat.c)
 *     _lambda_27e49cb2960ff97441043291ac7d8d51_::operator() @ 0x1803DFDE8 (_lambda_27e49cb2960ff97441043291ac7d8d51_--operator().c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1803E098C (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 * Callees:
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004BD20 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerForMonitor(
        SHELL_POSITIONER_TYPE positionerType,
        IImmersiveMonitor *monitor,
        const _GUID *riid,
        void **ppv)
{
  __int64 v7; // rsi
  HRESULT (__fastcall *GetPositioner)(IPerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  int Positioner; // eax
  unsigned int v10; // ebx
  IPerMonitorShellPositionerManager *ptr; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  HRESULT Service; // eax
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v17 = -2LL;
  v7 = positionerType;
  perMonitorShellPositionerManager.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         monitor,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         (void **)&perMonitorShellPositionerManager.ptr_) < 0 )
  {
    Service = IUnknown_QueryService(monitor, &c_positionersSIDs + v7, riid, ppv);
    v10 = Service;
    if ( Service >= 0 )
    {
LABEL_5:
      v10 = 0;
      goto LABEL_6;
    }
    v13 = Service;
    v14 = 1030;
  }
  else
  {
    GetPositioner = perMonitorShellPositionerManager.ptr_->GetPositioner;
    if ( (char *)GetPositioner == (char *)PerMonitorShellPositionerManager::GetPositioner )
      Positioner = PerMonitorShellPositionerManager::GetPositioner(
                     (PerMonitorShellPositionerManager *)perMonitorShellPositionerManager.ptr_,
                     (SHELL_POSITIONER_TYPE)v7,
                     riid,
                     ppv);
    else
      Positioner = GetPositioner(perMonitorShellPositionerManager.ptr_, (SHELL_POSITIONER_TYPE)v7, riid, ppv);
    v10 = Positioner;
    if ( Positioner >= 0 )
      goto LABEL_5;
    v13 = Positioner;
    v14 = 1023;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v13);
LABEL_6:
  ptr = perMonitorShellPositionerManager.ptr_;
  if ( perMonitorShellPositionerManager.ptr_ )
  {
    perMonitorShellPositionerManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v10;
}
