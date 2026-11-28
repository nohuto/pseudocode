/*
 * XREFs of _lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a_::operator() @ 0x1804153BC
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___ @ 0x180414874 (ShellPositionerManager--DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a_::operator()(
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        IObjectArray *viewArray,
        IObjectArray *a4)
{
  int Service; // eax
  unsigned int v9; // ebx
  int v10; // eax
  IPerMonitorShellPositionerManager *ptr; // rbx
  IShellPositionerViewHandoff *v12; // rbx
  IPerMonitorShellPositionerManager *v13; // rbx
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> oldPositioner; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> handoffContextUnk; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> newPerMonitorShellPositionerManager; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> oldPerMonitorShellPositionerManager; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]

  v20 = -2LL;
  oldPerMonitorShellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&oldPerMonitorShellPositionerManager);
  Service = IUnknown_QueryService(
              newMonitor,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&oldPerMonitorShellPositionerManager.ptr_);
  v9 = Service;
  if ( Service >= 0 )
  {
    newPerMonitorShellPositionerManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newPerMonitorShellPositionerManager);
    v10 = IUnknown_QueryService(
            viewArray,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            (void **)&newPerMonitorShellPositionerManager.ptr_);
    v9 = v10;
    if ( v10 >= 0 )
    {
      handoffContextUnk.ptr_ = 0LL;
      oldPositioner.ptr_ = 0LL;
      ptr = oldPerMonitorShellPositionerManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
      if ( ptr->GetPositioner(
             ptr,
             (SHELL_POSITIONER_TYPE)oldMonitor[1].__vftable,
             &GUID_ee010e17_919a_4068_868b_675acf787303,
             (void **)&oldPositioner.ptr_) >= 0 )
      {
        v12 = oldPositioner.ptr_;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
        v12->ControlLost(v12, a4, SHIDWORD(oldMonitor[1].__vftable), &handoffContextUnk.ptr_);
      }
      newPositioner.ptr_ = 0LL;
      v13 = newPerMonitorShellPositionerManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
      if ( v13->GetPositioner(
             v13,
             SHIDWORD(oldMonitor[1].__vftable),
             &GUID_ee010e17_919a_4068_868b_675acf787303,
             (void **)&newPositioner.ptr_) >= 0 )
        newPositioner.ptr_->ControlGained(
          newPositioner.ptr_,
          a4,
          (SHELL_POSITIONER_TYPE)oldMonitor[1].__vftable,
          handoffContextUnk.ptr_);
      v9 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28Bu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newPerMonitorShellPositionerManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x288u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&oldPerMonitorShellPositionerManager);
  return v9;
}
