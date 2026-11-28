/*
 * XREFs of ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180313BF0
 * Callers:
 *     ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z @ 0x180313BB0 (-StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___ @ 0x1803138F0 (MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___.c)
 */

__int64 __fastcall CAllUpViewService::ToggleAllUpView(
        CAllUpViewService *this,
        HMONITOR__ *hMonitorSource,
        ALL_UP_VIEW_FLAGS flags)
{
  int Service; // eax
  unsigned int v7; // edx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v9; // eax
  HRESULT MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82; // edi
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-28h] BYREF
  CAllUpViewService::ToggleAllUpView::__l14::<lambda_efc74ebe534aaf6b7baeb6baf0f09f82> v15; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+A8h] [rbp+48h] BYREF

  spLauncher.ptr_ = 0LL;
  if ( *(_QWORD *)&this[-1].gap28 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1].gap28,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
    if ( Service >= 0 )
    {
      Service = spLauncher.ptr_->Dismiss(spLauncher.ptr_, ILDM_SHOWDESKTOP);
      if ( Service >= 0 )
        goto LABEL_7;
      v7 = 52;
    }
    else
    {
      v7 = 50;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", Service);
  }
LABEL_7:
  spMonitorManager.ptr_ = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> >,1,0>::IEdgeUiTouchInvocation::IUnknown::__vftable;
  ptr = spMonitorManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitorManager);
  spSourceMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  v9 = ptr->QueryService(
         ptr,
         hMonitorSource,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&spSourceMonitor.ptr_);
  MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = v9;
  if ( v9 >= 0 )
  {
    spCallback.ptr_ = 0LL;
    v15.spMonitorManager.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15);
    v15.spSourceMonitor = spSourceMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15.spSourceMonitor);
    v15.flags = flags;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
    MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82_(
                                                                              &spCallback.ptr_,
                                                                              &v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15.spSourceMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15);
    if ( MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 >= 0 )
    {
      v11 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > >,1,0>_vtbl *, IMultitaskingViewTaskCallback *, __int64))this->QueryInterface
             + 3))(
              this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil> > >,1,0>::IAllUpViewService::IUnknown::__vftable,
              spCallback.ptr_,
              1LL);
      MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x5Du,
          "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Au,
        "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
        MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Fu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
  return (unsigned int)MultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82;
}
