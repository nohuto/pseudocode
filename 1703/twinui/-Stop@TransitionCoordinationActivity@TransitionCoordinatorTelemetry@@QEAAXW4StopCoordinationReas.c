/*
 * XREFs of ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x18047BB24
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18047B640 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x18047C030 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180021C98 (-zInternalStop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity *this,
        TransitionCoordinatorTelemetry::StopCoordinationReason reason)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  WindowManagementLogging *v8; // rax
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  TransitionCoordinatorTelemetry::StopCoordinationReason contextId; // ecx
  const char *contextName; // rdx
  DWORD v18; // ecx
  const char *v19; // rdx
  const _TlgProvider_t *v20; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v22; // ecx
  DWORD CurrentThreadId; // eax
  TransitionCoordinatorTelemetry::StopCoordinationReason v24; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v25; // [rsp+34h] [rbp-CCh] BYREF
  TransitionCoordinatorTelemetry::StopCoordinationReason v26; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT v27; // [rsp+3Ch] [rbp-C4h] BYREF
  wil::FailureType v28; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-BCh] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  TransitionCoordinatorTelemetry::StopCoordinationReason *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  DWORD *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  TransitionCoordinatorTelemetry::StopCoordinationReason *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+B0h] [rbp-50h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(
         v7,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      hr = p_m_failure->m_failureInfo.hr;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Reserved = 0;
      v27 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v27;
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
      v28 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v28;
      _TlgData[6].Size = 4;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = p_m_failure->m_failureInfo.threadId;
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      _TlgData[8].Reserved = 0;
      v29 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v29;
      _TlgData[8].Size = 4;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v24 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v24;
      _TlgData[10].Size = 4;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v18 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v19 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v25 = v18;
      _TlgData[13].Ptr = (unsigned __int64)&v25;
      _TlgData[13].Size = 4;
      TlgCreateSz(&_TlgData[14], v19);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      _TlgData[16].Reserved = 0;
      _TlgData[16].Ptr = (unsigned __int64)&v26;
      v26 = reason;
      _TlgData[16].Size = 4;
      TlgWrite(
        v20,
        (char *)&`TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x11u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v8->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      v22 = this->m_pActivityData->m_result;
      v33 = 0;
      v31 = &v26;
      v26 = v22;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v39 = 0;
      v25 = CurrentThreadId;
      v34 = &v25;
      v37 = &v24;
      v35 = 4;
      v24 = reason;
      v38 = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
