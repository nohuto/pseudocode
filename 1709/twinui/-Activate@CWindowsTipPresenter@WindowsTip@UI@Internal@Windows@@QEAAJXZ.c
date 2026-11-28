/*
 * XREFs of ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803F8548
 * Callers:
 *     _lambda_74625414dbaa89837176ceb54c8f591b_::operator() @ 0x1800F749C (_lambda_74625414dbaa89837176ceb54c8f591b_--operator().c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___::_ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___ @ 0x1800F95B8 (wil--details--ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___--_ScopeExitFn__lambda_40f0.c)
 *     wil::details::ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___::_ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___ @ 0x1800F9604 (wil--details--ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___--_ScopeExitFn__lambda_b9d3.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803F7F74 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F8270 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803FAEE0 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803FCC38 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FD764 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803FF150 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *p_m_completeHandle; // rsi
  void *m_ptr; // rbx
  DWORD v4; // eax
  const wchar_t *StringRawBuffer; // rbx
  bool v7; // r8
  HRESULT v8; // eax
  HANDLE Event; // rbx
  const char *v10; // r9
  HRESULT LastError; // ebx
  HRESULT v12; // eax
  HRESULT DWORD; // eax
  DWORD v14; // ecx
  DWORD v15; // eax
  HRESULT v16; // eax
  _BYTE result[24]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  wil::details::ScopeExitFn<<lambda_40f0b015f703a0489540a779eab71661> > unregisterUiaEvents; // [rsp+40h] [rbp-C8h] BYREF
  char v19; // [rsp+58h] [rbp-B0h]
  SoftLandingTelemetry::ActivatePresenter activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  p_m_completeHandle = &this->m_completeHandle;
  m_ptr = this->m_completeHandle.m_ptr;
  if ( m_ptr )
  {
    v4 = WaitForSingleObjectEx(this->m_completeHandle.m_ptr, 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(m_ptr, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x934u, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ActivatePresenter",
    v7);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder,
    StringRawBuffer);
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, Shown);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x528u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
  *(_QWORD *)&result[16] = this;
  LOBYTE(unregisterUiaEvents.m_exitFunctor.__this) = 1;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      p_m_completeHandle,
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
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x52Fu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      LastError);
LABEL_19:
    wil::details::ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___::_ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___((__int64)&result[16]);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder);
    return (unsigned int)LastError;
  }
  *(_QWORD *)result = this;
  *(_QWORD *)&result[8] = &activity.m_callbackHolder;
  v19 = 1;
  *(_OWORD *)&unregisterUiaEvents.m_exitFunctor.activity = *(_OWORD *)result;
  v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(this);
  LastError = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -2147319765 && v12 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x53Cu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v12);
    wil::details::ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___::_ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___((__int64)&unregisterUiaEvents.m_exitFunctor.activity);
    goto LABEL_19;
  }
  LOBYTE(unregisterUiaEvents.m_exitFunctor.__this) = 0;
  wil::srwlock::lock_exclusive(
    &regKeyLock,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)result);
  if ( timeInMilliseconds == -1 )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              L"BubbleTimeInMilliseconds",
              &timeInMilliseconds);
    v14 = timeInMilliseconds;
    if ( DWORD < 0 )
      v14 = 300000;
    timeInMilliseconds = v14;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)result);
  v15 = WaitForSingleObjectEx(p_m_completeHandle->m_ptr, timeInMilliseconds, 0);
  if ( v15 == 258 )
  {
    v16 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x551u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v16);
  }
  else if ( v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x93Cu, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  wil::details::ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___::_ScopeExitFn__lambda_40f0b015f703a0489540a779eab71661___((__int64)&unregisterUiaEvents.m_exitFunctor.activity);
  wil::details::ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___::_ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___((__int64)&result[16]);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder);
  return 0LL;
}
