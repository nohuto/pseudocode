/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803F6490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B67DC (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E7A2C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F4B18 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803F53C0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1803F53C0.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803F5FBC (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803F609C (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F6260 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803F6380 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803F6E34 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804013F0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180406110 (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *creative)
{
  HRESULT v4; // edx
  const wchar_t *StringRawBuffer; // rbx
  bool v6; // r8
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::ICourtesyEngine> *p_spCourtesyEngine; // rsi
  const _GUID *v9; // rcx
  HRESULT Instance; // eax
  unsigned int v11; // eax
  HSTRING__ *Id; // rcx
  Windows::Internal::UI::SoftLanding::ICourtesyEngine *ptr; // rax
  HRESULT v14; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v15; // rcx
  unsigned int SoftLandingDWORDWithDefault; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v18; // eax
  HRESULT v19; // esi
  HRESULT v20; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v21; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v22; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> v26; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v27; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::UI::SoftLanding::ICourtesyEngine *v28; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *v29; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME dueTime; // [rsp+50h] [rbp-B0h] BYREF
  SoftLandingTelemetry::PresentCreative activity; // [rsp+60h] [rbp-A0h] BYREF
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v32; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+318h] [rbp+218h]

  if ( this->_presentCreativeTelemetryActivity.m_pActivityData->m_State == Started )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &this->_presentCreativeTelemetryActivity,
      v4);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(creative->Id, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "PresentCreative",
    v6);
  activity.__vftable = (SoftLandingTelemetry::PresentCreative_vtbl *)SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity(&activity, StringRawBuffer);
  if ( !IsSoftLandingEnabled(0) )
  {
    v7 = -2147467225;
    goto LABEL_34;
  }
  p_spCourtesyEngine = &this->_spCourtesyEngine;
  if ( !this->_spCourtesyEngine.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCourtesyEngine);
    Instance = CCourtesyEngineFactory_CreateInstance(v9, (void **)&this->_spCourtesyEngine.ptr_);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x77u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        Instance);
      goto LABEL_34;
    }
  }
  v11 = p_spCourtesyEngine->ptr_->GetState(p_spCourtesyEngine->ptr_);
  if ( (creative->BubbleContent.Options & 2) == 0 && (creative->ToastContent.Options & 2) == 0 && v11 )
  {
    Id = creative->Id;
    v25 = v11;
    v27 = (wchar_t *)WindowsGetStringRawBuffer(Id, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>((const wchar_t **)&v27, &v25);
    v7 = -2147024726;
    goto LABEL_34;
  }
  ptr = p_spCourtesyEngine->ptr_;
  ++this->_activePresenterId;
  spPresenter.ptr_ = 0LL;
  v28 = ptr;
  v29 = creative;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          &spPresenter.ptr_,
          &v29,
          &v28,
          &this->_activePresenterId);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v14);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
    goto LABEL_34;
  }
  v15 = spPresenter.ptr_;
  if ( spPresenter.ptr_->_visualObject.hstr_
    || (spPresenter.ptr_->_bubble.Options & 2) != 0
    || (spPresenter.ptr_->_toast.Options & 2) != 0 )
  {
    v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(spPresenter.ptr_);
    v7 = -2147319765;
    v19 = v18;
    if ( v18 == -2147319765 )
      goto LABEL_27;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x88u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v18);
      v7 = v19;
      goto LABEL_27;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v20);
  }
  else
  {
    if ( !activationDelayTimeInMilliseconds )
    {
      SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
      v15 = spPresenter.ptr_;
      activationDelayTimeInMilliseconds = SoftLandingDWORDWithDefault;
    }
    if ( dword_180638668 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
    {
      Init_thread_header(&dword_180638668);
      if ( dword_180638668 == -1 )
      {
        uiActivationDelayTimerExpiredMessage = this->_activateMessage.uiMessage;
        Init_thread_footer(&dword_180638668);
      }
      v15 = spPresenter.ptr_;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        lambda_fbffb999302a6ec5b6c407c8255d449c_::_lambda_invoker_cdecl_,
                        (PVOID)v15->_id,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      ThreadpoolTimer);
    dueTime = (_FILETIME)(-10000LL * activationDelayTimeInMilliseconds);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v32,
      &activity,
      0);
    v32.__vftable = (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(
      &this->_presentCreativeTelemetryActivity,
      (SoftLandingTelemetry::PresentCreative *)&v32);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)&v32);
    SetThreadpoolTimer(this->_activationDelayTimer.m_ptr, &dueTime, 0, 0);
  }
  v21 = spPresenter.ptr_;
  if ( this->_spActivePresenter.ptr_ != spPresenter.ptr_ )
  {
    v26.ptr_ = spPresenter.ptr_;
    if ( spPresenter.ptr_ )
    {
      _InterlockedIncrement(&spPresenter.ptr_->refcount_);
      v21 = v26.ptr_;
    }
    v22 = this->_spActivePresenter.ptr_;
    this->_spActivePresenter.ptr_ = v21;
    v26.ptr_ = v22;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
  v7 = 0;
LABEL_34:
  SoftLandingTelemetry::PresentCreative::~PresentCreative(&activity);
  return v7;
}
