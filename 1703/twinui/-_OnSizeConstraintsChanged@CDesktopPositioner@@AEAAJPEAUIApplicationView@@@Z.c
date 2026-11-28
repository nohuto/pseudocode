/*
 * XREFs of ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18006EDCC
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180070980 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800700D0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180070CD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_OnSizeConstraintsChanged(CDesktopPositioner *this, IApplicationView *pView)
{
  bool v4; // si
  HRESULT v5; // eax
  HRESULT v6; // ebx
  __int64 (*v7)(void); // rax
  int CurrentPositioner; // eax
  tagSIZE v9; // rcx
  HRESULT v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int cx; // eax
  int cy; // r8d
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  IImmersiveMonitor *v18; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > >,1,0> *v20; // rcx
  HRESULT (__fastcall *ResizeView)(IBasicPositioner *, IApplicationView *, tagSIZE); // rax
  int v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  unsigned int v25; // edx
  tagSIZE newSize; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPos; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-40h] BYREF
  tagSIZE minSize; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h]
  tagSIZE maxSize; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcPos; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v30 = -2LL;
  v4 = 0;
  newSize = 0LL;
  v5 = pView->GetPositionerPriority(pView, (IShellPositionerPriority **)&newSize);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5D9u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newSize);
  }
  else
  {
    v7 = *(__int64 (**)(void))(**(_QWORD **)&newSize + 24LL);
    if ( (char *)v7 == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(PositionerPriority **)&newSize);
    else
      CurrentPositioner = v7();
    v4 = CurrentPositioner == 0;
    v9 = newSize;
    if ( newSize )
    {
      newSize = 0LL;
      (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&v9 + 16LL))(v9);
    }
    v6 = 0;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5E1u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    return (unsigned int)v6;
  }
  if ( v4 )
  {
    spMonitor.ptr_ = 0LL;
    v10 = pView->GetMonitor(pView, (IImmersiveMonitor **)&spMonitor);
    v6 = v10;
    if ( v10 < 0 )
    {
      v25 = 1509;
    }
    else
    {
      v10 = pView->GetSizeConstraints(pView, spMonitor.ptr_, &minSize, &maxSize);
      v6 = v10;
      if ( v10 >= 0 )
      {
        spPos.ptr_ = 0LL;
        v11 = pView->GetPosition(pView, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&spPos);
        v6 = v11;
        if ( v11 < 0 )
        {
          v23 = v11;
          v24 = 1516;
        }
        else
        {
          v12 = spPos.ptr_->GetRect(spPos.ptr_, &rcPos);
          v6 = v12;
          if ( v12 < 0 )
          {
            v23 = v12;
            v24 = 1519;
          }
          else
          {
            v13 = rcPos.bottom - rcPos.top;
            cx = rcPos.right - rcPos.left;
            if ( minSize.cx > rcPos.right - rcPos.left )
              cx = minSize.cx;
            newSize.cx = cx;
            cy = rcPos.bottom - rcPos.top;
            if ( minSize.cy > v13 )
              cy = minSize.cy;
            newSize.cy = cy;
            if ( cy == v13 && cx == rcPos.right - rcPos.left
              || ((v20 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > >,1,0>,
                   ResizeView = this->ResizeView,
                   (char *)ResizeView != (char *)CDesktopPositioner::ResizeView)
                ? (v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ResizeView)(v20, pView, newSize))
                : (v22 = CDesktopPositioner::ResizeView((CDesktopPositioner *)v20, pView, newSize)),
                  v6 = v22,
                  v22 >= 0) )
            {
              v6 = 0;
              goto LABEL_20;
            }
            v23 = v22;
            v24 = 1527;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v24,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v23);
LABEL_20:
        ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spPos.ptr_;
        if ( spPos.ptr_ )
        {
          spPos.ptr_ = 0LL;
          Release = (void (*)(void))ptr->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
          else
            Release();
        }
        goto LABEL_23;
      }
      v25 = 1513;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v10);
LABEL_23:
    v18 = spMonitor.ptr_;
    if ( spMonitor.ptr_ )
    {
      spMonitor.ptr_ = 0LL;
      v18->Release(v18);
    }
    return (unsigned int)v6;
  }
  return 0LL;
}
