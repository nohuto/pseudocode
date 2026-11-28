/*
 * XREFs of ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x180415F6C
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB040 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x180415A7C (-CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::SendControlLostToPositioner(
        ShellPositionerManager *this,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        unsigned int oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType,
        IUnknown **handoffContextUnk)
{
  const _GUID *v9; // r8
  HRESULT PositionerForMonitor; // eax
  unsigned int v11; // ebx
  ShellPositionerManager *v12; // rcx
  HRESULT ViewArrayForView; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> oldPositioner; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+50h] [rbp+8h] BYREF

  viewArray.ptr_ = (IObjectArray *)this;
  v16 = -2LL;
  oldPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           oldPositionerType,
                           monitor,
                           v9,
                           (void **)&oldPositioner.ptr_);
  v11 = PositionerForMonitor;
  if ( PositionerForMonitor >= 0 )
  {
    viewArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
    ViewArrayForView = ShellPositionerManager::CreateViewArrayForView(v12, view, &viewArray.ptr_);
    v11 = ViewArrayForView;
    if ( ViewArrayForView >= 0 )
    {
      oldPositioner.ptr_->ControlLost(oldPositioner.ptr_, viewArray.ptr_, newPositionerType, handoffContextUnk);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x25Bu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        ViewArrayForView);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x258u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerForMonitor);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  return v11;
}
