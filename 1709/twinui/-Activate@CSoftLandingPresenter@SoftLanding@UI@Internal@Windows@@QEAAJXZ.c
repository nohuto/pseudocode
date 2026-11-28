/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804013F0
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803F6490 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803F6B90 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1800B6830 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803F7F74 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F8270 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FD764 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e_____lambda_323f18872dc92eeba7466eb2d167d94e___ @ 0x1804000A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___--CTaskW.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180400EF0 (--4-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1804055F0 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *p_shCompleteHandle; // rsi
  void *m_ptr; // rbx
  DWORD v4; // eax
  const wchar_t *StringRawBuffer; // rbx
  bool v7; // r8
  HRESULT v8; // eax
  HANDLE Event; // rbx
  const char *v10; // r9
  HRESULT LastError; // ebx
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v13; // rax
  Windows::Internal::IComPoolTask *v14; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v18; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> v19; // [rsp+40h] [rbp-C0h] BYREF
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> pCallbackParam; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v21; // [rsp+180h] [rbp+80h]
  SoftLandingTelemetry::ActivatePresenter activity; // [rsp+190h] [rbp+90h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+1F8h]

  p_shCompleteHandle = &this->_shCompleteHandle;
  m_ptr = this->_shCompleteHandle.m_ptr;
  if ( m_ptr )
  {
    v4 = WaitForSingleObjectEx(this->_shCompleteHandle.m_ptr, 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(m_ptr, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x934u, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ActivatePresenter",
    v7);
  activity.__vftable = (SoftLandingTelemetry::ActivatePresenter_vtbl *)SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(&activity, StringRawBuffer);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Shown);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3A3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      p_shCompleteHandle,
      Event);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x15E3u,
                  "internal\\sdk\\inc\\wil\\resultmacros.h",
                  v10);
  }
  if ( LastError >= 0 )
  {
    spPresenter.ptr_ = this;
    _InterlockedIncrement(&this->refcount_);
    v19.ptr_ = this;
    _InterlockedIncrement(&this->refcount_);
    pCallbackParam.__vftable = (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      &pCallbackParam.m_callbackHolder,
      &pCallbackParam,
      0LL,
      1);
    pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
    wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&pCallbackParam.m_activityData,
      0LL);
    pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
      &pCallbackParam,
      &activity);
    pCallbackParam.__vftable = (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)SoftLandingTelemetry::ActivatePresenter::`vftable';
    v21 = this;
    pTask = 0LL;
    v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x158uLL, &std::nothrow);
    if ( v13 )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e_____lambda_323f18872dc92eeba7466eb2d167d94e___(
        v13,
        (__int64)&v19);
      pTask = v14;
    }
    v18.ptr_ = pTask;
    CurrentThreadId = GetCurrentThreadId();
    LastError = Windows::Internal::ComTaskPool::RunTask(
                  MTA,
                  None,
                  CurrentThreadId,
                  0,
                  (Windows::Internal::ComTaskPool::CThread *)pTask,
                  0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v18);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&pCallbackParam);
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&v19);
    if ( LastError >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
      SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(&activity);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3E3u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      LastError);
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3AAu,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      LastError);
  }
  v16 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Hidden);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3A7u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v16);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(&activity);
  return (unsigned int)LastError;
}
