/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1803B96D0
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803BC1C0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801FA834 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18038891C (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        bool multiSelect,
        unsigned int selectedItemCount,
        unsigned int pickerType)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<FileExplorerLogging> *v9; // rcx
  FileExplorerLogging *v10; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  const _TlgProvider_t *v17; // r10
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v19; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  wil::StoredFailureInfo *v23; // rsi
  wil::details::static_lazy<FileExplorerLogging> *v24; // rcx
  FileExplorerLogging *v25; // rax
  const char *v26; // rdx
  const char *v27; // rdx
  const wchar_t *v28; // rdx
  const char *v29; // rdx
  const char *v30; // rdx
  const char *v31; // rdx
  HRESULT v32; // ecx
  DWORD v33; // eax
  ULONG cData; // [rsp+28h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v36; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v37; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int contextId; // [rsp+40h] [rbp-C8h] BYREF
  __int32 type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  HRESULT hr; // [rsp+4Ch] [rbp-BCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[16]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v43; // [rsp+158h] [rbp+50h]
  __int64 v44; // [rsp+160h] [rbp+58h]
  HRESULT *v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  unsigned int *v47; // [rsp+178h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+198h] [rbp+90h] BYREF
  HRESULT *v50; // [rsp+1B8h] [rbp+B0h]
  __int64 v51; // [rsp+1C0h] [rbp+B8h]
  DWORD *v52; // [rsp+1C8h] [rbp+C0h]
  __int64 v53; // [rsp+1D0h] [rbp+C8h]
  unsigned int *v54; // [rsp+1D8h] [rbp+D0h]
  __int64 v55; // [rsp+1E0h] [rbp+D8h]
  unsigned int *p_contextId; // [rsp+1E8h] [rbp+E0h]
  __int64 v57; // [rsp+1F0h] [rbp+E8h]
  unsigned int *v58; // [rsp+1F8h] [rbp+F0h]
  __int64 v59; // [rsp+200h] [rbp+F8h]
  unsigned int v60; // [rsp+268h] [rbp+160h] BYREF
  unsigned int v61; // [rsp+270h] [rbp+168h] BYREF

  v61 = pickerType;
  v60 = selectedItemCount;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( selectedItemCount )
  {
    if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
      p_m_failure = &m_pActivityData->m_failure;
    else
      p_m_failure = 0LL;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    v10 = wil::details::static_lazy<FileExplorerLogging>::get(
            v9,
            (int (__fastcall *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( p_m_failure )
    {
      if ( v10->m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
        goto LABEL_27;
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
      v36 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v36;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v16);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v37 = multiSelect;
      p_TlgChannel = &`FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop'::`15'::_TlgEvent._TlgChannel;
      v43 = &v60;
      v45 = &v37;
      v47 = &v61;
      pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
      cData = 19;
      v44 = 4LL;
      v46 = 4LL;
      v48 = 4LL;
      goto LABEL_10;
    }
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
      goto LABEL_27;
    v21 = this->m_pActivityData->m_result;
    v50 = &v37;
    v37 = v21;
    v51 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v53 = 4LL;
    p_TlgChannel = &`FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop'::`33'::_TlgEvent._TlgChannel;
    v36 = CurrentThreadId;
    v52 = &v36;
    v54 = &v60;
    contextId = multiSelect;
    p_contextId = &contextId;
    v58 = &v61;
    pData = &v49;
    cData = 7;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 4LL;
LABEL_25:
    v19 = m_providerHandle;
    goto LABEL_26;
  }
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    v23 = &m_pActivityData->m_failure;
  else
    v23 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v25 = wil::details::static_lazy<FileExplorerLogging>::get(
          v24,
          (int (__fastcall *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( !v23 )
  {
    m_providerHandle = v25->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v25->m_providerHandle, 0x400000000000uLL) )
      goto LABEL_27;
    v32 = this->m_pActivityData->m_result;
    v50 = &v37;
    v37 = v32;
    v51 = 4LL;
    v33 = GetCurrentThreadId();
    v53 = 4LL;
    p_TlgChannel = &`FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop'::`66'::_TlgEvent._TlgChannel;
    v36 = v33;
    v52 = &v36;
    pData = &v49;
    cData = 4;
    goto LABEL_25;
  }
  if ( v25->m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v25->m_providerHandle, 0x400000000000uLL) )
    goto LABEL_27;
  v26 = v23->m_failureInfo.pszFile;
  v37 = v23->m_failureInfo.hr;
  *(_QWORD *)&_TlgData[2].Size = &v37;
  _TlgData[3].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, v26);
  v27 = v23->m_failureInfo.pszModule;
  *(_QWORD *)&_TlgData[4].Size = &v23->m_failureInfo.uLineNumber;
  _TlgData[5].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, v27);
  v28 = v23->m_failureInfo.pszMessage;
  v36 = v23->m_failureInfo.type;
  *(_QWORD *)&_TlgData[6].Size = &v36;
  _TlgData[7].Ptr = 4LL;
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, v28);
  v29 = v23->m_failureInfo.pszCallContext;
  contextId = v23->m_failureInfo.threadId;
  *(_QWORD *)&_TlgData[8].Size = &contextId;
  _TlgData[9].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, v29);
  v30 = v23->m_failureInfo.callContextOriginating.contextName;
  threadId = v23->m_failureInfo.callContextOriginating.contextId;
  *(_QWORD *)&_TlgData[10].Size = &threadId;
  _TlgData[11].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, v30);
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[12].Size, v23->m_failureInfo.callContextOriginating.contextMessage);
  v31 = v23->m_failureInfo.callContextCurrent.contextName;
  type = v23->m_failureInfo.callContextCurrent.contextId;
  *(_QWORD *)&_TlgData[13].Size = &type;
  _TlgData[14].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v31);
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size, v23->m_failureInfo.callContextCurrent.contextMessage);
  pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
  p_TlgChannel = &`FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop'::`48'::_TlgEvent._TlgChannel;
  cData = 16;
LABEL_10:
  v19 = v17;
LABEL_26:
  TlgWrite(v19, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_27:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
