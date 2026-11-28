/*
 * XREFs of ?ShowLauncherOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIImmersiveMonitor@@W4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180245DC0
 * Callers:
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x18045A648 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x18046E610 (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::ShowLauncherOnMonitor(
        IImmersiveMonitor *pMonitor,
        IMMERSIVELAUNCHERSHOWMETHOD method,
        int a3)
{
  int Service; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  IImmersiveLauncher *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spLauncherMonitor; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  int fSameMonitor; // [rsp+60h] [rbp+30h] BYREF
  int fVisible; // [rsp+68h] [rbp+38h] BYREF

  fSameMonitor = a3;
  spLauncher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)&spLauncher.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 150;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "shell\\twinui\\common\\multimonhelpers.cpp", Service);
    goto LABEL_22;
  }
  fSameMonitor = 0;
  Service = spLauncher.ptr_->IsVisible(spLauncher.ptr_, &fVisible);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 154;
    goto LABEL_20;
  }
  if ( !fVisible )
    goto LABEL_15;
  spLauncherMonitor.ptr_ = 0LL;
  ptr = spLauncher.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
  v9 = ptr->GetMonitor(ptr, &spLauncherMonitor.ptr_);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v9 = spLauncherMonitor.ptr_->IsEqual(spLauncherMonitor.ptr_, spLauncherMonitor.ptr_, &fSameMonitor);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 159;
      goto LABEL_13;
    }
    if ( !fSameMonitor )
    {
      v9 = spLauncher.ptr_->DismissSynchronouslyWithoutTransition(spLauncher.ptr_);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 163;
        goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
LABEL_15:
    if ( !fSameMonitor )
    {
      Service = spLauncher.ptr_->ConnectToMonitor(spLauncher.ptr_, pMonitor);
      v6 = Service;
      if ( Service < 0 )
      {
        v7 = 170;
        goto LABEL_20;
      }
      Service = spLauncher.ptr_->ShowStartView(
                  spLauncher.ptr_,
                  (const IMMERSIVELAUNCHERSHOWMETHOD)method,
                  ILSF_IGNORE_SET_FOREGROUND_ERROR);
      v6 = Service;
      if ( Service < 0 )
      {
        v7 = 171;
        goto LABEL_20;
      }
    }
    v6 = 0;
    goto LABEL_22;
  }
  v10 = 158;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\common\\multimonhelpers.cpp", v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
  return v6;
}
