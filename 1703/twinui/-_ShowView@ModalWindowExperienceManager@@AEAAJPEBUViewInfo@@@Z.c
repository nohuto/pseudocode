/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14
 * Callers:
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180306690 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18030AF00 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x1802FF49C (--$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA-AV01@$$QEAPEAG@Z.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180301418 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x180301830 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1803057CC (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180306094 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180307D20 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180308AEC (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18030AA80 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        Windows::Gaming::UI::GameChatOverlayPosition *pViewInfo)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  wchar_t *m_ptr; // rbx
  bool v9; // r8
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  wil::ReportingKind v13; // edx
  bool v14; // cl
  unsigned __int64 v15; // r8
  wil::ReportingKind v16; // edx
  unsigned __int64 v17; // r8
  bool m_shouldRun; // r14
  HRESULT v19; // eax
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > v21; // [rsp+28h] [rbp-E0h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+30h] [rbp-D8h] BYREF
  wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h]
  ModalExperienceManagerTelemetry::ShowModalActivity showModalActivity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v24 = -2LL;
  exitFunctor.__this = (SttExperienceManager *const)this;
  exitFunctor.initialPosition = pViewInfo;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(&v23, &exitFunctor);
  v5 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         v4,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v6,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v7, L"Showing view", *((_QWORD *)pViewInfo + 4));
  }
  v21.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v21,
    0LL);
  CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)pViewInfo + 5), &v21.m_ptr);
  m_ptr = v21.m_ptr;
  exitFunctor.__this = (SttExperienceManager *const)v21.m_ptr;
  ModalExperienceManagerTelemetry::ShowModalActivity::Start<unsigned short *>(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)&showModalActivity.m_callbackHolder,
    (const wchar_t **)&exitFunctor,
    v9);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)pViewInfo + 1) + 112LL))(*((_QWORD *)pViewInfo + 1));
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 952;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v10);
    m_shouldRun = v23.m_shouldRun;
    goto LABEL_13;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)pViewInfo + 1) + 128LL))(
          *((_QWORD *)pViewInfo + 1),
          0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 955;
    goto LABEL_9;
  }
  LOBYTE(v13) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v14, v13, v15);
  v10 = ModalExperienceDialog::OnSplashScreenDismissed(*((ModalExperienceDialog **)pViewInfo + 7), v16, v17);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 968;
    goto LABEL_9;
  }
  m_shouldRun = 0;
  v23.m_shouldRun = 0;
  v19 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
          (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & -(__int64)(this != 0LL)),
          (const ViewInfo *)pViewInfo,
          ModalExperienceViewState_ViewVisible);
  v11 = v19;
  if ( v19 >= 0 )
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&showModalActivity.m_callbackHolder,
      0);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3CFu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v19);
  }
LABEL_13:
  ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&showModalActivity.m_callbackHolder);
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  if ( m_shouldRun )
  {
    v23.m_shouldRun = 0;
    lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()((__int64)&v23);
  }
  return v11;
}
