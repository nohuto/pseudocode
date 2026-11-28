/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1804343D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009C150 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18042C158 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x18042D9F4 (--$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18042DC7C (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180433830 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180433B90 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4Report.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x180433D20 (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x18043C94C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180440EB0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804410A4 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING creativeId,
        HSTRING creativeRuleId,
        int creativeWithdrawn)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v9; // r8
  CreativeFramework::Policy::StorePolicy v10; // edx
  unsigned int v11; // ebx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  const wchar_t *v15; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  int v17; // eax
  unsigned int v18; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v19; // rbx
  HRESULT v20; // eax
  HRESULT v21; // edi
  HRESULT v22; // edx
  HRESULT v24; // eax
  bool v25; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::String activeId; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+50h] [rbp-B0h] BYREF
  SoftLandingTelemetry::WithdrawCreative activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer(creativeId, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "WithdrawCreative",
    v9);
  activity.__vftable = (SoftLandingTelemetry::WithdrawCreative_vtbl *)SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(&activity, StringRawBuffer, creativeWithdrawn != 0);
  v25 = creativeWithdrawn != 0;
  activeId._hstring = (HSTRING__ *)WindowsGetStringRawBuffer(creativeId, 0LL);
  SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
    &activity,
    (const wchar_t **)&activeId,
    &v25);
  if ( !IsSoftLandingEnabled(0LL, v10) )
  {
    v11 = -2147467225;
    goto LABEL_20;
  }
  if ( creativeWithdrawn )
  {
    LODWORD(spPresenter.ptr_) = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      c_retailDemoKeyOobeWrite,
      c_retailDemoValueEnabled,
      0x20010010u,
      0LL,
      &activeId,
      (LPDWORD)&spPresenter);
    if ( LODWORD(activeId._hstring) )
    {
      wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsageToService(v13, v12, v14);
      v15 = WindowsGetStringRawBuffer(creativeRuleId, 0LL);
      SetCreativeImpression(v15);
    }
  }
  ptr = this->_spActivePresenter.ptr_;
  if ( !ptr )
  {
    v24 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
    v11 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE8u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v24);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  activeId._hstring = 0LL;
  v17 = WindowsDuplicateString(ptr->_creativeId.hstr_, &activeId._hstring);
  v11 = v17;
  if ( v17 >= 0 )
  {
    LODWORD(spPresenter.ptr_) = 0;
    WindowsCompareStringOrdinal(activeId._hstring, creativeId, (INT32 *)&spPresenter);
    if ( LODWORD(spPresenter.ptr_) )
    {
      v17 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 227;
        goto LABEL_23;
      }
    }
    else
    {
      v19 = this->_spActivePresenter.ptr_;
      spPresenter.ptr_ = v19;
      if ( v19 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v19);
      Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&this->_spActivePresenter);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &this->_activationDelayTimer,
        0LL);
      v20 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v19);
      v11 = -2147019873;
      v21 = v20;
      if ( v20 == -2147019873 )
        goto LABEL_15;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xDFu,
          "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          v20);
        v11 = v21;
LABEL_15:
        Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&spPresenter);
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&spPresenter);
    }
    if ( activeId._hstring )
      WindowsDeleteString(activeId._hstring);
LABEL_19:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v22);
    v11 = 0;
    goto LABEL_20;
  }
  v18 = 214;
LABEL_23:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v17);
LABEL_24:
  if ( activeId._hstring )
    WindowsDeleteString(activeId._hstring);
LABEL_20:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative(&activity);
  return v11;
}
