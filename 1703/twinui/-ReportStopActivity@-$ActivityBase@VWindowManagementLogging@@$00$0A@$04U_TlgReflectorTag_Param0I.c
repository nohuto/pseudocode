/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1804599D8
 * Callers:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180457684 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045B904 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  WindowManagementLogging *v7; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v13; // rdx
  const _TlgProvider_t *v14; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *v17; // rdx
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v19; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT v20; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[16]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+158h] [rbp+50h] BYREF
  HRESULT *v25; // [rsp+178h] [rbp+70h]
  int v26; // [rsp+180h] [rbp+78h]
  int v27; // [rsp+184h] [rbp+7Ch]
  DWORD *p_contextId; // [rsp+188h] [rbp+80h]
  int v29; // [rsp+190h] [rbp+88h]
  int v30; // [rsp+194h] [rbp+8Ch]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+198h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+1A8h] [rbp+A0h] BYREF

  if ( hr < 0 )
  {
    m_pActivityData = this->m_pActivityData;
    m_result = m_pActivityData->m_result;
    if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
      p_m_failure = &m_pActivityData->m_failure;
    else
      p_m_failure = 0LL;
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(
           (wil::details::static_lazy<WindowManagementLogging> *)this,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    if ( p_m_failure )
    {
      if ( v7->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
      {
        pszFile = p_m_failure->m_failureInfo.pszFile;
        v20 = p_m_failure->m_failureInfo.hr;
        *(_QWORD *)&_TlgData[2].Size = &v20;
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
        v19 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
        *(_QWORD *)&_TlgData[13].Size = &v19;
        _TlgData[14].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v13);
        TlgCreateWsz(
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
          p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
        TlgWrite(
          v14,
          (char *)&`wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity'::`12'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          0x10u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
    else
    {
      m_providerHandle = v7->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
      {
        v27 = 0;
        v19 = hr;
        v26 = 4;
        v25 = &v19;
        CurrentThreadId = GetCurrentThreadId();
        v17 = this->m_pActivityData;
        v30 = 0;
        contextId = CurrentThreadId;
        p_contextId = &contextId;
        v29 = 4;
        TlgCreateSz(&pDesc, v17->m_callContext.contextName);
        TlgCreateWsz(&v32, this->m_pActivityData->m_callContext.contextMessage);
        TlgWrite(
          m_providerHandle,
          (char *)&`wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity'::`21'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          6u,
          &pData);
      }
    }
  }
  this->StopActivity(this);
}
