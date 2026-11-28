/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1805085C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x18050E2C0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180186D38 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@Z @ 0x180510C98 (--$QueueTask@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::_lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x180510E6C (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--_lambda_c70b9dbdfdf4d09230d529d8caf38839_.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180511040 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_180511040.c)
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x1805113A8 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--__lambda_c70b9dbdfdf4d09230d529d8caf38839_.c)
 *     ??1?$ScopeExitFn@V_lambda_988c99231eff8a06e6cfba89f2dad10c_@@@details@wil@@QEAA@XZ @ 0x180511468 (--1-$ScopeExitFn@V_lambda_988c99231eff8a06e6cfba89f2dad10c_@@@details@wil@@QEAA@XZ.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1805114AC (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180514BA0 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x180517340 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  wil::details **v1; // rsi
  void *v3; // rbx
  DWORD v4; // eax
  const char *v5; // r9
  const unsigned __int16 *StringRawBuffer; // rbx
  int v8; // eax
  int v9; // eax
  volatile int *v10; // rdx
  int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  volatile int *v14; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _QWORD v17[40]; // [rsp+58h] [rbp-B0h] BYREF
  volatile int *v18[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v1 = (wil::details **)((char *)this + 376);
  v3 = (void *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*((HANDLE *)this + 47), 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1717LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v5);
      JUMPOUT(0x180511DA2LL);
    }
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"ActivatePresenter");
  v17[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v17,
    StringRawBuffer);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3A3,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
  v15 = this;
  LOBYTE(v16) = 1;
  v9 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
         v1,
         0);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v14 = (volatile int *)this;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (__int64)this,
      v10);
    v12 = (_QWORD *)lambda_c70b9dbdfdf4d09230d529d8caf38839_::_lambda_c70b9dbdfdf4d09230d529d8caf38839_(
                      (__int64)v18,
                      (volatile int *)&v14,
                      (__int64)v17,
                      (__int64)this);
    v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c70b9dbdfdf4d09230d529d8caf38839_>(v13, v12);
    lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_(v18);
    if ( v11 >= 0 )
    {
      LOBYTE(v16) = 0;
      Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v14);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AA,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::details::ScopeExitFn<_lambda_988c99231eff8a06e6cfba89f2dad10c_>::~ScopeExitFn<_lambda_988c99231eff8a06e6cfba89f2dad10c_>((__int64)&v15);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v17);
  return (unsigned int)v11;
}
