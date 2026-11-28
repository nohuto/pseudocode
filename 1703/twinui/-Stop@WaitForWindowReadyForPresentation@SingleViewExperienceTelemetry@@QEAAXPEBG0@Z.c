/*
 * XREFs of ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1800119CC
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010E2C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::operator() @ 0x1800117C0 (_lambda_00be1f95221eb842538ce67e0fb4e246_--operator().c)
 *     wil::details::ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___::_ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___ @ 0x18018A0A8 (wil--details--ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___--_ScopeExitFn__lambda_6914.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180090E40 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const wchar_t *aumid,
        const wchar_t *experience)
{
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<SingleViewExperienceLogging> *v9; // rcx
  SingleViewExperienceLogging *v10; // rax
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
  HRESULT v21; // ecx
  const char *v22; // rdx
  const _TlgProvider_t *v23; // r10
  HRESULT v24; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v27; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v28; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType v29; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+170h] [rbp+70h] BYREF
  HRESULT *v33; // [rsp+190h] [rbp+90h]
  int v34; // [rsp+198h] [rbp+98h]
  int v35; // [rsp+19Ch] [rbp+9Ch]
  DWORD *v36; // [rsp+1A0h] [rbp+A0h]
  int v37; // [rsp+1A8h] [rbp+A8h]
  int v38; // [rsp+1ACh] [rbp+ACh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1B0h] [rbp+B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+1C0h] [rbp+C0h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v10->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
    {
      hr = p_m_failure->m_failureInfo.hr;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Reserved = 0;
      v28 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v28;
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
      v29 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v29;
      _TlgData[6].Size = 4;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = p_m_failure->m_failureInfo.threadId;
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      _TlgData[8].Reserved = 0;
      v30 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v30;
      _TlgData[8].Size = 4;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v26 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v26;
      _TlgData[10].Size = 4;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v22 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v27 = v21;
      _TlgData[13].Ptr = (unsigned __int64)&v27;
      _TlgData[13].Size = 4;
      TlgCreateSz(&_TlgData[14], v22);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      TlgCreateWsz(&_TlgData[16], aumid);
      TlgCreateWsz(&_TlgData[17], experience);
      TlgWrite(
        v23,
        &`SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
    {
      v24 = this->m_pActivityData->m_result;
      v35 = 0;
      v33 = &v27;
      v27 = v24;
      v34 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v38 = 0;
      v26 = CurrentThreadId;
      v37 = 4;
      v36 = &v26;
      TlgCreateWsz(&pDesc, aumid);
      TlgCreateWsz(&v40, experience);
      TlgWrite(
        m_providerHandle,
        &`SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
