/*
 * XREFs of ?GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18007AD88
 * Callers:
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18007AC60 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804567F0 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetScaleFactor(TabletModePositioner *this, DEVICE_SCALE_FACTOR *scaleFactor)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  unsigned int v9; // edx
  HRESULT v10; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp+8h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp+10h] BYREF

  monitor.ptr_ = 0LL;
  *scaleFactor = SCALE_100_PERCENT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    v9 = 1928;
LABEL_12:
    v10 = Service;
    goto LABEL_13;
  }
  GetHandle = monitor.ptr_->GetHandle;
  if ( (char *)GetHandle == (char *)CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)monitor.ptr_, &hmon);
  else
    Handle = GetHandle(monitor.ptr_, &hmon);
  v5 = Handle;
  if ( Handle < 0 )
  {
    v10 = Handle;
    v9 = 1931;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v10);
    goto LABEL_7;
  }
  Service = GetScaleFactorForMonitor(hmon, scaleFactor);
  v5 = Service;
  if ( Service < 0 )
  {
    v9 = 1933;
    goto LABEL_12;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v5;
}
