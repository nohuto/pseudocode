/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D78C0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?LockShared@ObjectWithSrwLock@@IEAA?AVCAutoSRWSharedLock@@XZ @ 0x180304ACC (-LockShared@ObjectWithSrwLock@@IEAA-AVCAutoSRWSharedLock@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180306094 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180307B80 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@@Z @ 0x180308A30 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pLink,
        unsigned __int64 type)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rsi
  HRESULT v5; // eax
  HRESULT v6; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v7; // rcx
  __int64 v8; // rbx
  ModalExperienceManagerTelemetry *v9; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v10; // rcx
  ModalExperienceManagerTelemetry *v11; // rcx
  __int64 v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // eax
  ShellExperienceHelpers::ModalWindowHelper::StartModalFlags v15; // r9d
  HRESULT started; // eax
  wil::ReportingKind v17; // edx
  bool v18; // cl
  unsigned __int64 v19; // r8
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v20; // rcx
  HRESULT v21; // eax
  ModalExperienceManagerTelemetry *v22; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v23; // rcx
  ModalExperienceManagerTelemetry *v24; // rcx
  bool v25; // bl
  ShellExperienceHelpers::ModalWindowHelper::StopModalFlags v26; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v27; // rcx
  ModalExperienceManagerTelemetry *v28; // rax
  ModalExperienceManagerTelemetry *v29; // rcx
  ModalExperienceManagerTelemetry *v30; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v31; // rcx
  ModalExperienceManagerTelemetry *v32; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> parentWithWindow; // [rsp+38h] [rbp-130h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp-128h] BYREF
  unsigned int parentWindow[14]; // [rsp+48h] [rbp-120h] BYREF
  CAutoSRWExclusiveLock lock; // [rsp+80h] [rbp-E8h] BYREF
  HWND__ *frameWindow; // [rsp+88h] [rbp-E0h] BYREF
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+90h] [rbp-D8h] BYREF
  CAutoSRWSharedLock result; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-C8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *p_parentWithWindow; // [rsp+A8h] [rbp-C0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *v42; // [rsp+B0h] [rbp-B8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *v43; // [rsp+B8h] [rbp-B0h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v44; // [rsp+C0h] [rbp-A8h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v45; // [rsp+C8h] [rbp-A0h]
  __int64 v46; // [rsp+D0h] [rbp-98h]
  __int64 v47; // [rsp+D8h] [rbp-90h]
  Microsoft::WRL::ComPtr<IApplicationFrame> *p_frame; // [rsp+E0h] [rbp-88h]
  Microsoft::WRL::ComPtr<IApplicationFrame> *v49; // [rsp+E8h] [rbp-80h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v50; // [rsp+F0h] [rbp-78h]
  CSRWLock *v51; // [rsp+F8h] [rbp-70h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v52; // [rsp+100h] [rbp-68h]
  __int64 v53; // [rsp+108h] [rbp-60h]
  IPrivilegedWindowOwnershipOperations *modalWindow; // [rsp+110h] [rbp-58h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v55; // [rsp+118h] [rbp-50h]
  __int64 v57; // [rsp+128h] [rbp-40h]
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v58; // [rsp+130h] [rbp-38h]
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *ptr; // [rsp+138h] [rbp-30h]
  CSRWLock *psrwLock; // [rsp+140h] [rbp-28h]
  wil::details::ScopeExitFn<<lambda_7b13fb61d53b9853f30f7932c0207558> > cleanUpModal; // [rsp+148h] [rbp-20h] BYREF
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *retaddr; // [rsp+168h] [rbp+0h]

  v40 = -2LL;
  v3 = pLink;
  try
  {
    if ( (_DWORD)type )
    {
      v25 = 1;
      if ( (_DWORD)type == 1 && this->m_isChainInitialized )
      {
        LOBYTE(pLink) = 3;
        wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(
          (bool)this,
          (wil::ReportingKind)pLink,
          type);
        ObjectWithSrwLock::LockShared((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &result);
        ptr = this->m_targetOwnerChainLink.ptr_;
        if ( !(unsigned int)SHIsSameObject_4(
                              v3,
                              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr) )
          v25 = (this->m_dialogSuppressionFlags & 8) != 0;
        if ( result._psrwLock )
        {
          psrwLock = result._psrwLock;
          ReleaseSRWLockShared(&result._psrwLock->m_SRWLock);
        }
        this->m_isChainInitialized = 0;
        ShellExperienceHelpers::ModalWindowHelper::StopModal(&this->m_modalHelper, v26);
        v28 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                v27,
                lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        if ( wil::TraceLoggingProvider::IsEnabled_(v28) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v29, L"Stop modal");
        }
        if ( v25 )
          ModalExperienceDialog::DismissExperience(this);
      }
    }
    else
    {
      parentWithWindow.ptr_ = 0LL;
      p_parentWithWindow = &parentWithWindow;
      v42 = &parentWithWindow;
      v43 = &parentWithWindow;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentWithWindow);
      v5 = v3->QueryInterface(v3, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, (void **)&parentWithWindow.ptr_);
      parentWindow[2] = v5;
      v44 = retaddr;
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9E3u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v5);
      v6 = parentWithWindow.ptr_->get_Window(parentWithWindow.ptr_, parentWindow);
      parentWindow[4] = v6;
      v45 = retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9E6u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v6);
      frame.ptr_ = 0LL;
      ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &lock);
      v8 = *(_QWORD *)&this->gap68[8];
      v46 = v8;
      if ( !v8 )
      {
        v9 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
               v7,
               lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v10,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v11,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x9EEu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147418113);
      }
      v47 = v8;
      v12 = *(_QWORD *)(v8 + 8);
      p_frame = &frame;
      v49 = &frame;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      v13 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)v12 + 32LL))(
              v12,
              &frame);
      parentWindow[6] = v13;
      v50 = retaddr;
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9F2u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v13);
      if ( lock._psrwLock )
      {
        v51 = lock._psrwLock;
        ReleaseSRWLockExclusive(&lock._psrwLock->m_SRWLock);
      }
      v14 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameWindow);
      parentWindow[8] = v14;
      v52 = retaddr;
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9F7u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v14);
      v53 = *(_QWORD *)this->gap68;
      modalWindow = *(IPrivilegedWindowOwnershipOperations **)(v53 + 240);
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                  &this->m_modalHelper,
                  frameWindow,
                  (HWND__ *)(int)parentWindow[0],
                  v15,
                  modalWindow);
      parentWindow[10] = started;
      v55 = retaddr;
      if ( started < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9FCu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          started);
      exitFunctor.hState = (void **)&this->__vftable;
      wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
        (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanUpModal,
        &exitFunctor);
      LOBYTE(v17) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v18, v17, v19);
      if ( this->m_modalHelper.m_proxyModalWindow.ptr_ )
      {
        v57 = *(_QWORD *)&this->gap68[8];
        v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v57 + 8) + 40LL))(*(_QWORD *)(v57 + 8), 0LL);
        parentWindow[12] = v21;
        v20 = retaddr;
        v58 = retaddr;
        if ( v21 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0xA07u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v21);
      }
      this->m_isChainInitialized = 1;
      cleanUpModal.m_shouldRun = 0;
      v22 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v20,
              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v22) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v23,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v24, L"Start modal");
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentWithWindow);
    }
  }
  catch ( ... )
  {
    v30 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v30) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v31,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v32,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
