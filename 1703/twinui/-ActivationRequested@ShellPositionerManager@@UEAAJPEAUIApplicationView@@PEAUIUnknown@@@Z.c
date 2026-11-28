/*
 * XREFs of ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::ActivationRequested(
        ShellPositionerManager *this,
        IApplicationView *view,
        IUnknown *unknownPropertySet)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IImmersiveMonitor *ptr; // rcx
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+58h] [rbp+10h] BYREF

  monitor.ptr_ = 0LL;
  v6 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 458;
  }
  else
  {
    v6 = ShellPositionerManager::HandleActivationRequest(
           (ShellPositionerManager *)((char *)this - 96),
           ActivationRequested,
           view,
           monitor.ptr_,
           unknownPropertySet);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v10 = 459;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    v6);
LABEL_4:
  ptr = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v7;
}
