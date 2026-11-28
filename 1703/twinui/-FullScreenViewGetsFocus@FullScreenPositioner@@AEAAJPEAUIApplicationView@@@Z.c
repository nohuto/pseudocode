/*
 * XREFs of ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18027FE80
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180083750 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180280440 (-HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1802807C0 (-ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180188E74 (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1801A4AB0 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180280704 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180280BDC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::FullScreenViewGetsFocus(FullScreenPositioner *this, IApplicationView *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  ApplicationViewOperation *ptr; // rsi
  HRESULT v7; // eax
  IApplicationViewTitlebarConfiguration *v8; // r12
  HRESULT v9; // eax
  IApplicationView *v10; // rcx
  ApplicationViewOperation *v11; // rdi
  HRESULT v12; // eax
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> result; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  tagRECT monitorRect; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  v19 = -2LL;
  v4 = this->m_monitor.ptr_->GetDisplayRect(this->m_monitor.ptr_, &monitorRect);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2CCu,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v4);
    return v5;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&operation);
  ptr = operation.ptr_;
  if ( !operation.ptr_ )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2CFu,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      -2147024882);
    goto LABEL_25;
  }
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
         (Microsoft::WRL::FtmBase **)&position,
         &monitorRect);
  v5 = v7;
  if ( v7 >= 0 )
  {
    titlebarConfiguration.ptr_ = 0LL;
    FullScreenPositionerHelpers::CreateTitlebarConfiguration(view, this->m_isTabletMode, &titlebarConfiguration.ptr_);
    v8 = titlebarConfiguration.ptr_;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&ptr->m_titleBarConfiguration,
      (IAppLayoutItem *)titlebarConfiguration.ptr_);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&ptr->m_position, (IAppLayoutItem *)position.ptr_);
    ptr->m_visible = TRIBIT_TRUE;
    v9 = view->ApplyOperation(view, ptr);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2DBu,
        "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        v9);
LABEL_22:
      if ( v8 )
      {
        titlebarConfiguration.ptr_ = 0LL;
        v8->Release(v8);
      }
      goto LABEL_24;
    }
    if ( ApplicationViewHelpers::IsViewOnMonitor(view, this->m_monitor.ptr_) )
    {
      v10 = this->m_currentView.ptr_;
      if ( v10 )
      {
        if ( !(unsigned int)SHIsSameObject_4(
                              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10,
                              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view) )
        {
          Microsoft::WRL::Details::Make<ApplicationViewOperation>(&result);
          v11 = result.ptr_;
          if ( !result.ptr_ )
          {
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x2E2u,
              "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
              -2147024882);
            goto LABEL_16;
          }
          result.ptr_->m_visible = TRIBIT_FALSE;
          v12 = this->m_currentView.ptr_->ApplyOperation(this->m_currentView.ptr_, v11);
          v5 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x2E4u,
              "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
              v12);
LABEL_16:
            if ( v11 )
            {
              result.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
            }
            goto LABEL_22;
          }
          result.ptr_ = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
        }
      }
    }
    v13 = FullScreenPositioner::SetVisibleView(this, view);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2E7u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v13);
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2D2u,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v7);
LABEL_24:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
LABEL_25:
  if ( ptr )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return v5;
}
