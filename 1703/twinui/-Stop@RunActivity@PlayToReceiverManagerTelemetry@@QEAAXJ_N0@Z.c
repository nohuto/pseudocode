/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x180094030
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F4A0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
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

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        HRESULT hResult,
        bool fAutoStart,
        bool fPolicySet)
{
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v8; // rcx
  PlayToReceiverManagerLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  const _TlgProvider_t *v17; // r10
  HRESULT v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v21; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  HRESULT *v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  DWORD *p_contextId; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  HRESULT *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  bool *v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  bool *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v37; // [rsp+200h] [rbp+F8h]
  HRESULT v38; // [rsp+260h] [rbp+158h] BYREF
  bool v39; // [rsp+268h] [rbp+160h] BYREF
  bool v40; // [rsp+270h] [rbp+168h] BYREF

  v40 = fPolicySet;
  v39 = fAutoStart;
  v38 = hResult;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v9 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v8,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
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
      v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v21;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v16);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      _TlgData[17].Ptr = 4LL;
      *(_QWORD *)&_TlgData[17].Size = &v39;
      *(_QWORD *)&_TlgData[16].Size = &v38;
      *(_QWORD *)&_TlgData[18].Size = &v40;
      _TlgData[18].Ptr = 1LL;
      v37 = 1LL;
      TlgWrite(
        v17,
        (char *)&`PlayToReceiverManagerTelemetry::RunActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
    {
      v18 = this->m_pActivityData->m_result;
      v26 = &v21;
      v21 = v18;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      contextId = CurrentThreadId;
      v34 = &v40;
      p_contextId = &contextId;
      v31 = 4LL;
      v30 = &v38;
      v32 = &v39;
      v33 = 1LL;
      v35 = 1LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`PlayToReceiverManagerTelemetry::RunActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        7u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
