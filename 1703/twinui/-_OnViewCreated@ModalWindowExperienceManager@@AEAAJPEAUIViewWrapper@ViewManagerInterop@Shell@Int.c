/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18030B234
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD20 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD60 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010464 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B5C88 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___ @ 0x1802FF404 (wil--ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___.c)
 *     _lambda_4db6c6b2b0731d0da7cf46127a83e206_::operator() @ 0x180301928 (_lambda_4db6c6b2b0731d0da7cf46127a83e206_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180309C78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A41C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18030AA80 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x18030D1D8 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_18030D1D8.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@VOOBEExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@6783@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@PEAVOOBEExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@5678@@Z@Z @ 0x180341090 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@I_ea_180341090.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pViewWrapper,
        EventRegistrationToken experienceToken)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  char v6; // r14
  HRESULT ViewInfoByToken; // eax
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  unsigned int v13; // edx
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+20h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> NtUserViewWrapper; // [rsp+30h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+38h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp-79h] BYREF
  unsigned int windowId; // [rsp+48h] [rbp-71h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [rsp+50h] [rbp-69h] BYREF
  __int128 handler; // [rsp+60h] [rbp-59h] OVERLAPPED BYREF
  EventRegistrationToken v22; // [rsp+70h] [rbp-49h] BYREF
  ModalWindowExperienceManager::_OnViewCreated::__l2::<lambda_4db6c6b2b0731d0da7cf46127a83e206> exitFunctor; // [rsp+80h] [rbp-39h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-19h]
  wil::details::ScopeExitFn<<lambda_4db6c6b2b0731d0da7cf46127a83e206> > cleanUp; // [rsp+A8h] [rbp-11h] BYREF
  tagRECT hostedRect; // [rsp+D0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  v24 = -2LL;
  v20 = pViewWrapper;
  v22.value = experienceToken.value;
  viewWrapper.ptr_ = pViewWrapper;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&viewWrapper);
  clientWindowState.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &viewWrapper,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x693u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    goto LABEL_39;
  }
  clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowId);
  viewInfo = 0LL;
  exitFunctor.pViewWrapper = &v20;
  exitFunctor.viewInfo = &viewInfo;
  exitFunctor.__this = this;
  exitFunctor.experienceToken = &v22;
  wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___(&cleanUp, &exitFunctor);
  v6 = 0;
  EnterCriticalSection(&this->m_csViews.m_cs);
  *(_QWORD *)&handler = &this->m_csViews;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      this,
                      &v22,
                      (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6ADu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken);
    if ( this != (ModalWindowExperienceManager *)-264LL )
      LeaveCriticalSection(&this->m_csViews.m_cs);
    goto LABEL_35;
  }
  viewInfo._Ptr->windowId = windowId;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    &viewInfo._Ptr->viewWrapper,
    (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
  if ( viewInfo._Ptr->dismissOnIdle && this->m_isSessionIdle )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      &this->m_rgViews,
      &viewInfo._Ptr->experienceToken.value);
    v6 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-264LL )
    LeaveCriticalSection(&this->m_csViews.m_cs);
  if ( v6 )
  {
    ModalWindowExperienceManager::_DismissView(this, viewInfo._Ptr);
    goto LABEL_34;
  }
  v8 = viewInfo._Ptr->appFrameWrapper.ptr_->SetFramedView(viewInfo._Ptr->appFrameWrapper.ptr_, v20);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v8 = viewInfo._Ptr->appFrameWrapper.ptr_->GetHostedRect(viewInfo._Ptr->appFrameWrapper.ptr_, &hostedRect);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 1728;
      goto LABEL_16;
    }
    NtUserViewWrapper.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            &viewInfo._Ptr->viewWrapper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&NtUserViewWrapper);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1731;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v10);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&NtUserViewWrapper);
      goto LABEL_35;
    }
    v10 = NtUserViewWrapper.ptr_->SetPosition(NtUserViewWrapper.ptr_, &hostedRect);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1732;
      goto LABEL_21;
    }
    *(_QWORD *)&handler = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    DWORD2(handler) = 0;
    *(_OWORD *)&exitFunctor.pViewWrapper = handler;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,OOBEExperienceManager,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&handler,
      (SttExperienceManager *)this,
      (__int128 *)&exitFunctor);
    v12 = clientWindowState.ptr_->add_ClientWindowReadyForPresentationChanged(
            clientWindowState.ptr_,
            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)handler,
            &viewInfo._Ptr->tokenPresentationReady);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 1738;
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&handler);
      goto LABEL_31;
    }
    v12 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & -(__int64)(this != 0LL)),
            viewInfo._Ptr,
            ModalExperienceViewState_ViewCreated);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 1743;
      goto LABEL_30;
    }
    v12 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & -(__int64)(this != 0LL)),
            viewInfo._Ptr,
            ModalExperienceViewState_ViewHidden);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 1748;
      goto LABEL_30;
    }
    v12 = v20->Navigate(v20, NavigationLevel_Visible);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 1751;
      goto LABEL_30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&handler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&NtUserViewWrapper);
LABEL_34:
    cleanUp.m_shouldRun = 0;
    v5 = 0;
    goto LABEL_35;
  }
  v9 = 1725;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v8);
LABEL_35:
  if ( cleanUp.m_shouldRun )
  {
    cleanUp.m_shouldRun = 0;
    lambda_4db6c6b2b0731d0da7cf46127a83e206_::operator()(&cleanUp.m_exitFunctor.pViewWrapper);
  }
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
  return v5;
}
