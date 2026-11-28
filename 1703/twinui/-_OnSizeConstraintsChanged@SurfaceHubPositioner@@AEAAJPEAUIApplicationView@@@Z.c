/*
 * XREFs of ?_OnSizeConstraintsChanged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804181A0
 * Callers:
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F980 (-OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180417BB0 (-ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?_IsViewManaged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180418094 (-_IsViewManaged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SurfaceHubPositioner::_OnSizeConstraintsChanged(SurfaceHubPositioner *this, IApplicationView *view)
{
  HRESULT IsViewManaged; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edx
  int v11; // edx
  int cx; // eax
  int cy; // r8d
  bool fIsManaged; // [rsp+30h] [rbp-50h] BYREF
  tagSIZE minSize; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPos; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp-38h] BYREF
  tagSIZE newSize; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  tagSIZE maxSize; // [rsp+60h] [rbp-20h] BYREF
  tagRECT rcPos; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v19 = -2LL;
  IsViewManaged = SurfaceHubPositioner::_IsViewManaged(this, view, &fIsManaged);
  v5 = IsViewManaged;
  if ( IsViewManaged >= 0 )
  {
    if ( !fIsManaged )
      return 0LL;
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    v7 = view->GetMonitor(view, (IImmersiveMonitor **)&spMonitor);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 541;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v7);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      return v5;
    }
    v7 = view->GetSizeConstraints(view, spMonitor.ptr_, &minSize, &maxSize);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 545;
      goto LABEL_9;
    }
    spPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPos);
    v9 = view->GetPosition(view, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&spPos);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = spPos.ptr_->GetRect(spPos.ptr_, &rcPos);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v11 = rcPos.bottom - rcPos.top;
        cx = rcPos.right - rcPos.left;
        if ( minSize.cx > rcPos.right - rcPos.left )
          cx = minSize.cx;
        newSize.cx = cx;
        cy = rcPos.bottom - rcPos.top;
        if ( minSize.cy > v11 )
          cy = minSize.cy;
        newSize.cy = cy;
        if ( cx == rcPos.right - rcPos.left && cy == v11
          || (v9 = SurfaceHubPositioner::ResizeView(
                     (SurfaceHubPositioner *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil> > > > >,1,0>,
                     view,
                     newSize),
              v5 = v9,
              v9 >= 0) )
        {
          v5 = 0;
          goto LABEL_24;
        }
        v10 = 559;
      }
      else
      {
        v10 = 551;
      }
    }
    else
    {
      v10 = 548;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v9);
LABEL_24:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPos);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x219u,
    "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    IsViewManaged);
  return v5;
}
