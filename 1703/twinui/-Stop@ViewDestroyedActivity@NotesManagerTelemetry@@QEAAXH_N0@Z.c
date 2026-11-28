/*
 * XREFs of ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x180352E6C
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362D08 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801FA834 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall NotesManagerTelemetry::ViewDestroyedActivity::Stop(
        NotesManagerTelemetry::ViewDestroyedActivity *this,
        int visibleViewCount,
        bool hostedInPenWorkspace,
        bool closingNotesApplication)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<NotesManagerLogging> *v10; // rcx
  NotesManagerLogging *v11; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v17; // rdx
  const _TlgProvider_t *v18; // r10
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v20; // ecx
  DWORD CurrentThreadId; // eax
  int contextId; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v24; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v25; // [rsp+44h] [rbp-C4h] BYREF
  HRESULT hr; // [rsp+48h] [rbp-C0h] BYREF
  wil::FailureType type; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int threadId; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  BOOL *v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  BOOL *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  int *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  int *p_contextId; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v41; // [rsp+200h] [rbp+F8h]
  int v42; // [rsp+260h] [rbp+158h] BYREF

  v42 = visibleViewCount;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v11->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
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
      v17 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v23 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v23;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v17);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v24 = hostedInPenWorkspace;
      *(_QWORD *)&_TlgData[16].Size = &v42;
      *(_QWORD *)&_TlgData[17].Size = &v24;
      v25 = closingNotesApplication;
      *(_QWORD *)&_TlgData[18].Size = &v25;
      _TlgData[17].Ptr = 4LL;
      _TlgData[18].Ptr = 4LL;
      v41 = 4LL;
      TlgWrite(
        v18,
        (char *)&`NotesManagerTelemetry::ViewDestroyedActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v11->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
    {
      v20 = this->m_pActivityData->m_result;
      v30 = &v25;
      v25 = v20;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v24 = CurrentThreadId;
      v35 = 4LL;
      v32 = &v24;
      v34 = &v42;
      v23 = hostedInPenWorkspace;
      v36 = &v23;
      contextId = closingNotesApplication;
      p_contextId = &contextId;
      v37 = 4LL;
      v39 = 4LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`NotesManagerTelemetry::ViewDestroyedActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        7u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
