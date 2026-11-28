/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18030AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803004A4 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1803013F0 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x180305BCC (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1803077F8 (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180307D20 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18030A4C8 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v8; // rcx
  ModalExperienceManagerTelemetry *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  bool v13; // si
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v14; // rcx
  const ViewInfo *v15; // rbx
  char v16; // dl
  ModalExperienceManagerTelemetry *v17; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v18; // rcx
  ModalExperienceManagerTelemetry *v19; // rcx
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v23; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE viewInfo[24]; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-B8h]
  wil::critical_section *p_m_csViews; // [rsp+58h] [rbp-B0h]
  ModalExperienceManagerTelemetry::PresentationChangeActivity presentationChangeActivity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  lock.m_ptr = (_RTL_CRITICAL_SECTION *)-2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
    "PresentationChangeActivity",
    (bool)pArgs);
  presentationChangeActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  v7 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         v6,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v8,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v9, L"Client window ready for presentation");
  }
  v10 = pArgs->get_ReadyForPresentation(pArgs, (unsigned __int8 *)&view);
  v11 = v10;
  if ( v10 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder,
      (unsigned __int8)view.ptr_);
    v23.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v12 = pClientWindowState->QueryInterface(
            pClientWindowState,
            &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
            (void **)&v23);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x66Du,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v12);
LABEL_29:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      goto LABEL_30;
    }
    v13 = 0;
    *(_OWORD *)&viewInfo[8] = 0LL;
    EnterCriticalSection(&this->m_csViews.m_cs);
    p_m_csViews = &this->m_csViews;
    ModalWindowExperienceManager::_FindViewPosition(
      this,
      (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *)viewInfo,
      (const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v23.ptr_);
    if ( *(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **)viewInfo == this->m_rgViews._List._Myhead )
    {
      v11 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x715u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x674u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      if ( this != (ModalWindowExperienceManager *)-264LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
LABEL_27:
      if ( *(_QWORD *)&viewInfo[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfo[16]);
      goto LABEL_29;
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo[8],
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)(*(_QWORD *)viewInfo + 24LL));
    v15 = *(const ViewInfo **)&viewInfo[8];
    v16 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)&viewInfo[8] + 80LL) )
    {
      if ( !LOBYTE(view.ptr_) )
        goto LABEL_18;
      if ( *(int *)(*(_QWORD *)&viewInfo[8] + 84LL) < 3 )
      {
        v13 = *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) == 1 || *(_BYTE *)(*(_QWORD *)&viewInfo[8] + 81LL) == 0;
        v14 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)((unsigned int)v13 + 2);
        *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) = (_DWORD)v14;
      }
    }
    if ( LOBYTE(view.ptr_) )
    {
LABEL_19:
      v15->viewReady = v16;
      if ( this != (ModalWindowExperienceManager *)-264LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
      if ( !v13 )
        goto LABEL_26;
      v17 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v14,
              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v18,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v19,
          L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))pClientWindowState->remove_ClientWindowReadyForPresentationChanged)(
        pClientWindowState,
        v15->tokenPresentationReady.value);
      v15->tokenPresentationReady.value = 0LL;
      v20 = ModalWindowExperienceManager::_ShowView(this, v15);
      v11 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x686u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v20);
      }
      else
      {
LABEL_26:
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
          0);
        v11 = 0;
      }
      goto LABEL_27;
    }
LABEL_18:
    v16 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x669u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_30:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  return v11;
}
