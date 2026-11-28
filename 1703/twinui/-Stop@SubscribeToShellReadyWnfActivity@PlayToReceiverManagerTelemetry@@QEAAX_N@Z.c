/*
 * XREFs of ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x180094180
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008F748 (--0CPlayToReceiverManager@@QEAA@XZ.c)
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

void __fastcall PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
        PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *this,
        bool fSubscription)
{
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v6; // rcx
  PlayToReceiverManagerLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  DWORD contextId; // ecx
  const char *contextName; // rdx
  HRESULT v18; // ecx
  const char *v19; // rdx
  const _TlgProvider_t *v20; // r10
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v24; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v25; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType v26; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT *v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  DWORD *v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+8Ch] [rbp-74h]
  bool *v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+9Ch] [rbp-64h]
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+B0h] [rbp-50h] BYREF
  bool v39; // [rsp+208h] [rbp+108h] BYREF

  v39 = fSubscription;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v7 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v6,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v7->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
    {
      hr = p_m_failure->m_failureInfo.hr;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Reserved = 0;
      v25 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v25;
      _TlgData[2].Size = 4;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[4].Size = 4;
      TlgCreateSz(&_TlgData[5], pszModule);
      type = p_m_failure->m_failureInfo.type;
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      _TlgData[6].Reserved = 0;
      v26 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v26;
      _TlgData[6].Size = 4;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = p_m_failure->m_failureInfo.threadId;
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      _TlgData[8].Reserved = 0;
      v27 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v27;
      _TlgData[8].Size = 4;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v23 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v23;
      _TlgData[10].Size = 4;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v18 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v19 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v24 = v18;
      _TlgData[13].Ptr = (unsigned __int64)&v24;
      _TlgData[13].Size = 4;
      TlgCreateSz(&_TlgData[14], v19);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      _TlgData[16].Reserved = 0;
      _TlgData[16].Ptr = (unsigned __int64)&v39;
      _TlgData[16].Size = 1;
      TlgWrite(
        v20,
        (char *)&`PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x11u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v7->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
    {
      v21 = this->m_pActivityData->m_result;
      v31 = 0;
      v29 = &v24;
      v24 = v21;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      v37 = 0;
      v23 = CurrentThreadId;
      v32 = &v23;
      v35 = &v39;
      v33 = 4;
      v36 = 1;
      TlgWrite(
        m_providerHandle,
        (char *)&`PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
