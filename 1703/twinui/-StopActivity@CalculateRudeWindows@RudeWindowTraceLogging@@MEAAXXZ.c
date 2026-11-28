/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18004EC30
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18004EAFC (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004EB20 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801874C8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180187640 (-zInternalStop@-$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  _RTL_SRWLOCK **p_result; // rcx
  char v5; // di
  __int64 v6; // rdi
  HRESULT v7; // ecx
  _GUID *p_m_Id; // r8
  REGHANDLE v9; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v13; // rcx
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v19; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v22; // r10
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  Microsoft::WRL::Wrappers::SRWLock *p_m_object; // rcx
  wil::details::ThreadFailureCallbackHolder **p_m_pNext; // rcx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT hr; // [rsp+3Ch] [rbp-CCh] BYREF
  wil::FailureType type; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int threadId; // [rsp+44h] [rbp-C4h] BYREF
  int contextId; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  int v32; // [rsp+50h] [rbp-B8h] BYREF
  int cFailureCount; // [rsp+54h] [rbp-B4h] BYREF
  int fPending[2]; // [rsp+58h] [rbp-B0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v35; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v38; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+A8h] [rbp-60h]
  int v42; // [rsp+B0h] [rbp-58h]
  int v43; // [rsp+B4h] [rbp-54h]
  int *v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C8h] [rbp-40h]
  __int64 v47; // [rsp+D0h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  CurrentThreadId = 0;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || m_result != m_pActivityData->m_failure.m_failureInfo.hr
    || (p_m_failure = &m_pActivityData->m_failure,
        m_pActivityData == (wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)-80LL) )
  {
    if ( this->m_sharedActivityData.m_pCopy )
    {
      m_pCopy = this->m_sharedActivityData.m_pCopy;
      p_m_object = 0LL;
      if ( m_pCopy )
        p_m_object = (Microsoft::WRL::Wrappers::SRWLock *)&m_pCopy->m_object;
      wil::srwlock::lock_exclusive(p_m_object + 30, &result);
      p_result = (_RTL_SRWLOCK **)&result;
      v5 = 1;
    }
    else
    {
      v35.m_ptr = 0LL;
      p_result = (_RTL_SRWLOCK **)&v35;
      v5 = 2;
    }
    v38.m_ptr = *p_result;
    *p_result = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v35);
    }
    if ( (v5 & 1) != 0 )
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
    this->m_pActivityData->m_State = Stopped;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
    InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      Context = &stru_180684CB8;
      stru_180684CB8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
      qword_180684CD0 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register(&stru_180684CB8, qword_180684CD0);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180684CB8);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = this->m_pActivityData->m_result;
      v44 = &fPending[1];
      fPending[1] = v7;
      v45 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v47 = 4LL;
      p_m_Id = &this->m_pActivityData->m_Id;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`RudeWindowTraceLogging::CalculateRudeWindows::StopActivity'::`30'::_TlgEvent._TlgLevel;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`RudeWindowTraceLogging::CalculateRudeWindows::StopActivity'::`30'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v9 = *(_QWORD *)(v6 + 32);
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      p_TlgEvtMetaSize = &`RudeWindowTraceLogging::CalculateRudeWindows::StopActivity'::`30'::_TlgEvent._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v42 = 57;
      v43 = 1;
      EventWriteTransfer(v9, &EventDescriptor, p_m_Id, 0LL, 4u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<ModernShareLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    if ( wil::details::static_lazy<WindowManagementLogging>::get(
           v13,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[2].Size = &hr;
      _TlgData[3].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      *(_QWORD *)&_TlgData[4].Size = &p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[5].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      *(_QWORD *)&_TlgData[6].Size = &type;
      _TlgData[7].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      *(_QWORD *)&_TlgData[8].Size = &threadId;
      _TlgData[9].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      *(_QWORD *)&_TlgData[10].Size = &contextId;
      _TlgData[11].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, contextName);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[12].Size,
        p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v19 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v31 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v31;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v19);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      *(_QWORD *)&_TlgData[16].Size = &v32;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v32 = failureId;
      *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
      _TlgData[17].Ptr = 4LL;
      _TlgData[18].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
      TlgWrite(
        v22,
        &`RudeWindowTraceLogging::CalculateRudeWindows::StopActivity'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( p_m_callbackHolder->m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3AEu, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    p_m_callbackHolder->m_threadId = 0;
    if ( *m_ppThreadList )
    {
      while ( *p_m_callbackHolder->m_ppThreadList != p_m_callbackHolder )
      {
        p_m_pNext = &(*p_m_callbackHolder->m_ppThreadList)->m_pNext;
        p_m_callbackHolder->m_ppThreadList = p_m_pNext;
        if ( !*p_m_pNext )
          goto LABEL_18;
      }
      *p_m_callbackHolder->m_ppThreadList = p_m_callbackHolder->m_pNext;
    }
LABEL_18:
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
}
