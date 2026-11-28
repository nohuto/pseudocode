/*
 * XREFs of ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005BA20 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::InitializePosition(
        ShellPositionerManager *this,
        IApplicationView *view,
        IUnknown *unknownPropertySet)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rbx
  __int64 (__fastcall *v7)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, IUnknown *); // rax
  int Service; // eax
  unsigned int v9; // ebx
  int v10; // eax
  IImmersiveMonitor *ptr; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp+8h] BYREF

  monitor.ptr_ = 0LL;
  parray = this->_rgPublish._parray;
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, IUnknown *))(*(_QWORD *)&parray->guidService.Data1 + 72LL);
  if ( v7 == CImmersiveMonitorManager::QueryService )
    Service = CImmersiveMonitorManager::QueryService(
                (CImmersiveMonitorManager *)parray,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (IUnknown *)&monitor);
  else
    Service = v7(
                (CImmersiveMonitorManager *)parray,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (IUnknown *)&monitor);
  v9 = Service;
  if ( Service < 0 )
  {
    v13 = Service;
    v14 = 449;
  }
  else
  {
    v10 = ShellPositionerManager::HandleActivationRequest(
            (ShellPositionerManager *)((char *)this - 96),
            InitializePosition,
            view,
            monitor.ptr_,
            unknownPropertySet);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = 0;
      goto LABEL_6;
    }
    v13 = v10;
    v14 = 450;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v13);
LABEL_6:
  ptr = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v9;
}
