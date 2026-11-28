/*
 * XREFs of ?Stop@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXK@Z @ 0x18045BA04
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x18045A860 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180187640 (-zInternalStop@-$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall TabletModeTraceLogging::ShowWindowAttempted::Stop(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        unsigned int shellSpecifiedShowCommand)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v13; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v16; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  int v26; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  HRESULT *p_cFailureCount; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  DWORD *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  unsigned int *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+1F0h] [rbp+E8h]
  unsigned int v36; // [rsp+240h] [rbp+138h] BYREF

  v36 = shellSpecifiedShowCommand;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<ModernShareLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(
         v6,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v7->m_providerHandle->LevelPlus1 > 5 )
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
      v13 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v26 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v26;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v13);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      *(_QWORD *)&_TlgData[16].Size = &v20;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v20 = failureId;
      *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
      _TlgData[17].Ptr = 4LL;
      _TlgData[18].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
      v35 = 4LL;
      *(_QWORD *)&_TlgData[19].Size = &v36;
      TlgWrite(
        v16,
        (char *)&`TabletModeTraceLogging::ShowWindowAttempted::Stop'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x14u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v7->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v18 = this->m_pActivityData->m_result;
      p_cFailureCount = &cFailureCount;
      cFailureCount = v18;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v20 = CurrentThreadId;
      v33 = 4LL;
      v30 = &v20;
      v32 = &v36;
      TlgWrite(
        m_providerHandle,
        (char *)&`TabletModeTraceLogging::ShowWindowAttempted::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
