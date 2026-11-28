/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180092A4C
 * Callers:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800929E4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800149B0 (-StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x180092D74 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800935D0 (-StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800951D0 (-StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800953E0 (-StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800955F0 (-StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  void (__fastcall *StopActivity)(wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *); // rax
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  InputDial::InputDialTelemetry *v8; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v14; // rdx
  const _TlgProvider_t *v15; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *v18; // rdx
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v20; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT v21; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[16]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+158h] [rbp+50h] BYREF
  HRESULT *v26; // [rsp+178h] [rbp+70h]
  int v27; // [rsp+180h] [rbp+78h]
  int v28; // [rsp+184h] [rbp+7Ch]
  DWORD *p_contextId; // [rsp+188h] [rbp+80h]
  int v30; // [rsp+190h] [rbp+88h]
  int v31; // [rsp+194h] [rbp+8Ch]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+198h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+1A8h] [rbp+A0h] BYREF

  if ( hr < 0 )
  {
    m_pActivityData = this->m_pActivityData;
    m_result = m_pActivityData->m_result;
    if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
      p_m_failure = &m_pActivityData->m_failure;
    else
      p_m_failure = 0LL;
    v8 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           (wil::details::static_lazy<InputDial::InputDialTelemetry> *)this,
           (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    if ( p_m_failure )
    {
      if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
      {
        pszFile = p_m_failure->m_failureInfo.pszFile;
        v21 = p_m_failure->m_failureInfo.hr;
        *(_QWORD *)&_TlgData[2].Size = &v21;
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
        v14 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
        v20 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
        *(_QWORD *)&_TlgData[13].Size = &v20;
        _TlgData[14].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v14);
        TlgCreateWsz(
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
          p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
        TlgWrite(
          v15,
          &`wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity'::`12'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          0x10u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
    else
    {
      m_providerHandle = v8->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
      {
        v28 = 0;
        v20 = hr;
        v27 = 4;
        v26 = &v20;
        CurrentThreadId = GetCurrentThreadId();
        v18 = this->m_pActivityData;
        v31 = 0;
        contextId = CurrentThreadId;
        p_contextId = &contextId;
        v30 = 4;
        TlgCreateSz(&pDesc, v18->m_callContext.contextName);
        TlgCreateWsz(&v33, this->m_pActivityData->m_callContext.contextMessage);
        TlgWrite(
          m_providerHandle,
          &`wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity'::`21'::_TlgEvent._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          6u,
          &pData);
      }
    }
  }
  StopActivity = this->StopActivity;
  if ( (char *)StopActivity == (char *)InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StopActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)this);
  }
  else if ( (char *)StopActivity == (char *)InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StopActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)this);
  }
  else if ( (char *)StopActivity == (char *)InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)this);
  }
  else if ( (char *)StopActivity == (char *)InputDial::InputDialTelemetry::StartDeviceListenerActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::StartDeviceListenerActivity::StopActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)this);
  }
  else if ( (char *)StopActivity == (char *)InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StopActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)this);
  }
  else
  {
    StopActivity(this);
  }
}
