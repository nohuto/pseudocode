/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x18008F954
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F5B8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180021C98 (-zInternalStop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x1800908C0 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        bool fLaunchedTask,
        HRESULT hrDelayedTask)
{
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v7; // rcx
  PlayToReceiverManagerLogging *v8; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  const _TlgProvider_t *v16; // r10
  HRESULT v17; // ecx
  DWORD CurrentThreadId; // eax
  DWORD contextId; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v20; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  DWORD *p_contextId; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  bool *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  HRESULT *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+C0h] [rbp-40h] BYREF
  bool v34; // [rsp+238h] [rbp+138h] BYREF
  HRESULT v35; // [rsp+240h] [rbp+140h] BYREF

  v35 = hrDelayedTask;
  v34 = fLaunchedTask;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v8 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v7,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[2].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      _TlgData[6].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v20 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v20;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v15);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      *(_QWORD *)&_TlgData[16].Size = 1LL;
      _TlgData[17].Ptr = (unsigned __int64)&v35;
      _TlgData[16].Ptr = (unsigned __int64)&v34;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgWrite(
        v16,
        &`PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v8->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      v17 = this->m_pActivityData->m_result;
      v25 = &v20;
      v20 = v17;
      v26 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v28 = 4LL;
      contextId = CurrentThreadId;
      v30 = 1LL;
      p_contextId = &contextId;
      v29 = &v34;
      v31 = &v35;
      v32 = 4LL;
      TlgWrite(
        m_providerHandle,
        &`PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
