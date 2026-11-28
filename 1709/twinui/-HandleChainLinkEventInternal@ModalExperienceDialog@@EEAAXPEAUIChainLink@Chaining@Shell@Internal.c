/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D86E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802D3A58 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802DA55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DC174 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DD018 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pLink,
        unsigned __int64 type)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *v3; // r14
  ModalExperienceDialog *v4; // rdi
  bool v5; // si
  HRESULT v6; // eax
  HRESULT v7; // eax
  CSRWLock *v8; // rbx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v9; // rcx
  __int64 v10; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  char v13; // r14
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  ShellExperienceHelpers::ModalWindowHelper::StartModalFlags v17; // r9d
  HWND ForegroundWindow; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v19; // rcx
  HRESULT v20; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v23; // rcx
  ModalExperienceManagerTelemetry *v24; // rcx
  HRESULT started; // eax
  wil::ReportingKind v26; // edx
  unsigned __int64 v27; // r8
  char v28; // cl
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v29; // rcx
  HRESULT v30; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v31; // rcx
  ModalExperienceManagerTelemetry *v32; // rcx
  _RTL_SRWLOCK *v33; // rbx
  ShellExperienceHelpers::ModalWindowHelper::StopModalFlags v34; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v35; // rcx
  ModalExperienceManagerTelemetry *v36; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v37; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+38h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> parentWithWindow; // [rsp+48h] [rbp-90h] BYREF
  unsigned int lightDismissCookie; // [rsp+50h] [rbp-88h] BYREF
  HWND__ *frameWindow; // [rsp+58h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+60h] [rbp-78h] BYREF
  LIGHT_DISMISS_POLICY ldp; // [rsp+70h] [rbp-68h]
  wil::details::ScopeExitFn<<lambda_f8545890e24382065ae3a6669f6d37fb> > cleanUpModal; // [rsp+80h] [rbp-58h]
  __int64 v48; // [rsp+90h] [rbp-48h]
  CAutoSRWExclusiveLock lock; // [rsp+98h] [rbp-40h]
  _RTL_SRWLOCK *v50; // [rsp+A0h] [rbp-38h]
  LIGHT_DISMISS_POLICY v51; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *retaddr; // [rsp+D8h] [rbp+0h]
  ModalExperienceDialog *v53; // [rsp+E0h] [rbp+8h]
  unsigned int parentWindow; // [rsp+F8h] [rbp+20h] BYREF

  v53 = this;
  v48 = -2LL;
  v3 = pLink;
  v4 = this;
  try
  {
    v5 = 1;
    if ( !(_DWORD)type )
    {
      this->m_isChainInitialized = 1;
      parentWithWindow.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentWithWindow);
      v6 = v3->QueryInterface(v3, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, (void **)&parentWithWindow.ptr_);
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xA0Bu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v6);
      v7 = parentWithWindow.ptr_->get_Window(parentWithWindow.ptr_, &parentWindow);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xA0Eu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v7);
      appFrameWrapper.ptr_ = 0LL;
      v8 = (CSRWLock *)&v4->gap10[*(int *)(*(_QWORD *)v4->gap10 + 4LL)];
      lock._psrwLock = v8;
      AcquireSRWLockExclusive(&v8->m_SRWLock);
      v10 = *(_QWORD *)&v4->gap88[8];
      if ( !v10 )
      {
        m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                           v9,
                                                                                           lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
        if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            m_providerHandle,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v12,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xA17u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147418113);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&appFrameWrapper,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(&v8->m_SRWLock);
      frame.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      ptr = appFrameWrapper.ptr_;
      v15 = appFrameWrapper.ptr_->GetFrame(appFrameWrapper.ptr_, (IApplicationFrame **)&frame);
      if ( v15 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xA21u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v15);
      v16 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameWindow);
      if ( v16 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xA24u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v19 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)(int)parentWindow;
        if ( ForegroundWindow == (HWND)(int)parentWindow )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v4->gap88 + 288LL) + 24LL))(*(_QWORD *)(*(_QWORD *)v4->gap88 + 288LL));
          if ( SetForegroundWindow(frameWindow) )
          {
            v20 = ptr->SetShellCloak(ptr, SFC_UNCLOAK);
            if ( v20 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                0xA34u,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v20);
            lightDismissProvider.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
            v21 = AgileGitPtr::CopyLocal(
                    &v4->m_lightDismissProvider,
                    &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                    (void **)&lightDismissProvider.ptr_);
            if ( v21 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                0xA37u,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v21);
            *(&ldp.dwFlags + 1) = 0;
            ldp.dwFlags = 2;
            ldp.hwnd = frameWindow;
            v51 = ldp;
            v22 = ((__int64 (__fastcall *)(ILightDismissProvider *, LIGHT_DISMISS_POLICY *, _BYTE *, unsigned int *))lightDismissProvider.ptr_->Register)(
                    lightDismissProvider.ptr_,
                    &v51,
                    &v4->gap3A[14],
                    &lightDismissCookie);
            if ( v22 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                0xA3Du,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v22);
            v4->m_lightDismissCookie = lightDismissCookie;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>((wil::details::static_lazy<ModalExperienceManagerTelemetry> *)L"Start light dismiss");
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
LABEL_42:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appFrameWrapper);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentWithWindow);
            return;
          }
        }
        v23 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                              v19,
                                                                              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
        if ( v23 && LODWORD(v23->m_initOnce.Ptr) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v23,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v24, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xA45u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024891);
      }
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                  &v4->m_modalHelper,
                  frameWindow,
                  (HWND__ *)(int)parentWindow,
                  v17,
                  *(IPrivilegedWindowOwnershipOperations **)(*(_QWORD *)v4->gap88 + 280LL),
                  *(IPrivilegedForegroundOperations **)(*(_QWORD *)v4->gap88 + 288LL));
      v28 = (char)retaddr;
      if ( started < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xA4Fu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          started);
      cleanUpModal.m_exitFunctor.__this = v4;
      cleanUpModal.m_shouldRun = 1;
      LOBYTE(v26) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v28, v26, v27);
      if ( v4->m_modalHelper.m_proxyModalWindow.ptr_ || v4->m_modalHelper.m_usingTopMostWorkaround )
      {
        v30 = ptr->SetShellCloak(ptr, SFC_UNCLOAK);
        v29 = retaddr;
        if ( v30 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0xA5Fu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v30);
      }
      v31 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                            v29,
                                                                            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( v31 && LODWORD(v31->m_initOnce.Ptr) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v31,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v32, L"Start modal");
      }
      cleanUpModal.m_shouldRun = 0;
      goto LABEL_42;
    }
    if ( (_DWORD)type == 1 && this->m_isChainInitialized )
    {
      this->m_isChainInitialized = 0;
      LOBYTE(pLink) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(
        (bool)this,
        (wil::ReportingKind)pLink,
        type);
      v33 = (_RTL_SRWLOCK *)&v4->gap10[*(int *)(*(_QWORD *)v4->gap10 + 4LL)];
      v50 = v33;
      AcquireSRWLockShared(v33);
      if ( !(unsigned int)SHIsSameObject_4(
                            v3,
                            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v4->m_targetOwnerChainLink.ptr_) )
        v5 = (v4->m_dialogSuppressionFlags & 8) != 0;
      if ( v33 )
        ReleaseSRWLockShared(v33);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        &v4->m_modalHelper,
        v34,
        *(IPrivilegedForegroundOperations **)(*(_QWORD *)v4->gap88 + 288LL));
      this = (ModalExperienceDialog *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                        v35,
                                        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( this && LODWORD(this->__vftable) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v36, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(v4);
    }
  }
  catch ( ... )
  {
    v37 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                          (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
                                                                          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( v37 && LODWORD(v37->m_initOnce.Ptr) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v37,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v39,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(v53);
  }
}
