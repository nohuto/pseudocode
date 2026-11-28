/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x180433950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801877A8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18042C158 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18042D79C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x18043372C (-IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18043DB00 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>_vtbl *v5; // rax
  CImmersiveShellComponent::ISC_SERVICE **p_parrayT; // rsi
  unsigned int v7; // edi
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v12; // edx
  HRESULT v13; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1> *v14; // rcx
  wchar_t *StringRawBuffer; // [rsp+20h] [rbp-58h] BYREF
  wil::ActivityThreadWatcher result; // [rsp+28h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Windows::Internal::String id; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+10h] BYREF

  if ( msg != this->_lock.0 )
  {
    if ( msg == this->_dwGITCookie )
    {
      v14 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>;
      if ( v14->CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable )
      {
        if ( (_DWORD)wParam == LODWORD(v14->CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable[2].ShutdownServices) )
          Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)v14);
      }
    }
    return 0LL;
  }
  v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable;
  if ( !v5 || LODWORD(v5[2].ShutdownServices) != (_DWORD)wParam )
    return 0LL;
  p_parrayT = &this->_rgPublish._parrayT;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&this->_rgPublish._parrayT,
    &result);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&result);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > *)&this->_rgPublish._celem,
    0LL);
  v7 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parray + 24LL))(this->_rgPublish._parray);
  if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsHighPriorityCampaign((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable)
    || !v7 )
  {
    v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v8);
    v12 = v13 + 0x80000000;
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147319765 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x154u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v13);
    goto LABEL_15;
  }
  id._hstring = 0LL;
  v9 = WindowsDuplicateString(v8->_creativeId.hstr_, &id._hstring);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v19 = v7;
    StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(id._hstring, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const wchar_t **)&StringRawBuffer,
      &v19);
    if ( id._hstring )
      WindowsDeleteString(id._hstring);
LABEL_15:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)p_parrayT,
      v12);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x15Au,
    "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v9);
  if ( id._hstring )
    WindowsDeleteString(id._hstring);
  return v10;
}
