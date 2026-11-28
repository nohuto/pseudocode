/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180049A50
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18004997C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180031C90 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180049930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x180049F7C (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x180049F94 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800928F0 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180093AAC (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180093B24 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x180093BC0 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800B4960 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x1800CF9A0 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180126C38 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18018B77C (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18018BD18 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18019FFB4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall wil::details::LogFailure(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *functionName,
        char *code,
        void *returnAddress,
        wil::FailureType type,
        HRESULT hr,
        const wchar_t *message,
        bool fWantDebugString,
        wchar_t *debugString,
        unsigned __int64 callContextString,
        char *failure,
        unsigned __int64 callerReturnAddress_0,
        wil::FailureInfo *lineNumber_0)
{
  wil::FailureType v16; // r8d
  int v19; // esi
  HRESULT v20; // edi
  int v21; // eax
  const wchar_t *v22; // r10
  const wchar_t *v23; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int64 v25; // rcx
  const char *ModuleName; // rdi
  void (__fastcall *v27)(wil::FailureInfo *, char *, unsigned __int64); // rax
  char v28; // si
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  wil::details::ThreadFailureCallbackHolder **v30; // rdi
  void (__fastcall *v31)(wil::TraceLoggingProvider *, bool, const wil::FailureInfo *); // rax
  int v32; // eax
  DWORD v33; // eax
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  void (__fastcall *v35)(wil::FailureInfo *, wchar_t *, unsigned __int64); // rax
  char v36; // di
  const char *v37; // rdx
  const char *pszFunction; // rdx
  wil::details::ThreadFailureCallbackHolder *v39; // rdi
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *m_pCallback; // rcx
  bool (__fastcall *NotifyFailure)(struct wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *, const wil::FailureInfo *); // rax
  bool v42; // al
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v48; // rdx
  const _TlgProvider_t *v49; // r10
  wchar_t *v50; // rsi
  int fPending; // [rsp+44h] [rbp-BCh] BYREF
  HRESULT v52; // [rsp+48h] [rbp-B8h] BYREF
  wil::FailureType v53; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int threadId; // [rsp+50h] [rbp-B0h] BYREF
  int contextId; // [rsp+54h] [rbp-ACh] BYREF
  int v56; // [rsp+58h] [rbp-A8h] BYREF
  HRESULT v57; // [rsp+5Ch] [rbp-A4h] BYREF
  wchar_t *pszDest; // [rsp+60h] [rbp-A0h]
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  const char *v60; // [rsp+70h] [rbp-90h]
  const char *v61; // [rsp+78h] [rbp-88h]
  void *v62; // [rsp+80h] [rbp-80h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v65; // [rsp+B0h] [rbp-50h]
  int v66; // [rsp+B8h] [rbp-48h]
  int v67; // [rsp+BCh] [rbp-44h]
  HRESULT *v68; // [rsp+C0h] [rbp-40h]
  __int64 v69; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int *v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v73; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+110h] [rbp+10h] BYREF
  HRESULT *v76; // [rsp+130h] [rbp+30h]
  __int64 v77; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v78; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *p_uLineNumber; // [rsp+150h] [rbp+50h]
  __int64 v80; // [rsp+158h] [rbp+58h]
  _EVENT_DATA_DESCRIPTOR v81; // [rsp+160h] [rbp+60h] BYREF
  wil::FailureType *v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+180h] [rbp+80h] BYREF
  unsigned int *p_threadId; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v87; // [rsp+1A0h] [rbp+A0h] BYREF
  int *p_contextId; // [rsp+1B0h] [rbp+B0h]
  __int64 v89; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v90; // [rsp+1C0h] [rbp+C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v91; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v92; // [rsp+1E0h] [rbp+E0h]
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  _EVENT_DATA_DESCRIPTOR v94; // [rsp+1F0h] [rbp+F0h] BYREF
  _EVENT_DATA_DESCRIPTOR v95; // [rsp+200h] [rbp+100h] BYREF

  v16 = type;
  v19 = 0;
  v20 = hr;
  *debugString = 0;
  *failure = 0;
  v61 = functionName;
  v60 = code;
  v62 = returnAddress;
  pszDest = debugString;
  if ( type == Return )
  {
    v21 = wil::details::RecordReturn(hr);
  }
  else if ( type )
  {
    if ( type == Log )
    {
      if ( hr >= 0 )
      {
        v20 = -2147024228;
        wil::details::ReportFailure_Hr(
          callerReturnAddress,
          lineNumber,
          fileName,
          functionName,
          code,
          returnAddress,
          Log,
          -2147024228);
      }
      v21 = wil::details::RecordLog(v20);
      v22 = 0LL;
    }
    else
    {
      if ( type != FailFast )
      {
        v22 = 0LL;
        goto LABEL_4;
      }
      v21 = wil::details::RecordFailFast(hr);
      v16 = FailFast;
      v22 = 0LL;
    }
  }
  else
  {
    v21 = wil::details::RecordException(hr);
    v22 = 0LL;
  }
  v19 = v21;
LABEL_4:
  lineNumber_0->type = v16;
  lineNumber_0->hr = v20;
  lineNumber_0->failureId = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v23 = message;
  if ( !message || !*message )
    v23 = v22;
  lineNumber_0->pszMessage = v23;
  CurrentThreadId = GetCurrentThreadId();
  lineNumber_0->pszFile = fileName;
  lineNumber_0->threadId = CurrentThreadId;
  lineNumber_0->pszCode = v60;
  lineNumber_0->pszFunction = v61;
  lineNumber_0->returnAddress = v62;
  lineNumber_0->callerReturnAddress = callerReturnAddress;
  lineNumber_0->uLineNumber = lineNumber;
  lineNumber_0->cFailureCount = v19;
  lineNumber_0->pszCallContext = 0LL;
  *(_QWORD *)&lineNumber_0->callContextCurrent.contextId = 0LL;
  lineNumber_0->callContextCurrent.contextName = 0LL;
  lineNumber_0->callContextCurrent.contextMessage = 0LL;
  *(_QWORD *)&lineNumber_0->callContextOriginating.contextId = 0LL;
  lineNumber_0->callContextOriginating.contextName = 0LL;
  lineNumber_0->callContextOriginating.contextMessage = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    v25 = (unsigned __int64)wil::details::GetCurrentModuleName;
    if ( wil::details::g_pfnGetModuleName == wil::details::GetCurrentModuleName )
    {
      ModuleName = `wil::details::GetCurrentModuleName'::`2'::s_szModule;
      if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
      {
        wil::details::GetModuleInformation(
          wil::details::RecordFailFast,
          0LL,
          `wil::details::GetCurrentModuleName'::`2'::s_szModule,
          0x40uLL);
        `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
      }
    }
    else
    {
      ModuleName = wil::details::g_pfnGetModuleName();
    }
  }
  else
  {
    ModuleName = 0LL;
  }
  v27 = wil::details::g_pfnGetContextAndNotifyFailure;
  lineNumber_0->pszModule = ModuleName;
  if ( v27 )
  {
    if ( v27 == wil::details::GetContextAndNotifyFailure )
    {
      v28 = 0;
      *failure = 0;
      if ( wil::details::g_pThreadFailureCallbacks )
      {
        Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                  (wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *)wil::details::GetContextAndNotifyFailure,
                  0);
        v30 = Local;
        if ( Local )
        {
          if ( *Local )
          {
            *failure = 0;
            if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(lineNumber_0, *Local, failure, 0x400uLL) )
              lineNumber_0->pszCallContext = failure;
            v39 = *v30;
            do
            {
              m_pCallback = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)v39->m_pCallback;
              NotifyFailure = m_pCallback->NotifyFailure;
              if ( NotifyFailure == wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
                v42 = wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                        m_pCallback,
                        lineNumber_0);
              else
                v42 = NotifyFailure(m_pCallback, lineNumber_0);
              v39 = v39->m_pNext;
              v28 |= v42;
            }
            while ( v39 );
          }
        }
      }
      if ( wil::details::g_pfnTelemetryCallback )
      {
        if ( wil::details::g_pfnTelemetryCallback == wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
        {
          InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context);
          if ( fPending )
          {
            Context = &stru_180684B60;
            stru_180684B60.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
            qword_180684B78 = (_TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
            atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
            wil::TraceLoggingProvider::Register(&stru_180684B60, qword_180684B78);
            InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &stru_180684B60);
          }
          v31 = *(void (__fastcall **)(wil::TraceLoggingProvider *, bool, const wil::FailureInfo *))(*(_QWORD *)Context + 16LL);
          if ( v31 == wil::TraceLoggingProvider::OnErrorReported )
          {
            if ( !v28 )
            {
              v32 = *((_DWORD *)Context + 5);
              if ( v32 == 1 )
              {
                if ( **((_DWORD **)Context + 1) > 5u
                  && TlgKeywordOn(*((const _TlgProvider_t **)Context + 1), 0x200000000000uLL) )
                {
                  pszFile = lineNumber_0->pszFile;
                  v52 = lineNumber_0->hr;
                  v76 = &v52;
                  v77 = 4LL;
                  TlgCreateSz(&v78, pszFile);
                  pszModule = lineNumber_0->pszModule;
                  p_uLineNumber = &lineNumber_0->uLineNumber;
                  v80 = 4LL;
                  TlgCreateSz(&v81, pszModule);
                  pszMessage = lineNumber_0->pszMessage;
                  v53 = lineNumber_0->type;
                  v82 = &v53;
                  v83 = 4LL;
                  TlgCreateWsz(&v84, pszMessage);
                  pszCallContext = lineNumber_0->pszCallContext;
                  threadId = lineNumber_0->threadId;
                  p_threadId = &threadId;
                  v86 = 4LL;
                  TlgCreateSz(&v87, pszCallContext);
                  contextName = lineNumber_0->callContextOriginating.contextName;
                  contextId = lineNumber_0->callContextOriginating.contextId;
                  p_contextId = &contextId;
                  v89 = 4LL;
                  TlgCreateSz(&v90, contextName);
                  TlgCreateWsz(&v91, lineNumber_0->callContextOriginating.contextMessage);
                  v48 = lineNumber_0->callContextCurrent.contextName;
                  v56 = lineNumber_0->callContextCurrent.contextId;
                  v92 = &v56;
                  v93 = 4LL;
                  TlgCreateSz(&v94, v48);
                  TlgCreateWsz(&v95, lineNumber_0->callContextCurrent.contextMessage);
                  TlgWrite(v49, &unk_18059D42B, 0LL, 0LL, 0x10u, &pData);
                }
              }
              else if ( v32 == 2 )
              {
                wil::TraceLoggingProvider::ReportTraceLoggingFailure((wil::TraceLoggingProvider *)Context, lineNumber_0);
              }
            }
          }
          else
          {
            v31((wil::TraceLoggingProvider *)Context, v28, lineNumber_0);
          }
        }
        else
        {
          wil::details::g_pfnTelemetryCallback(v28, lineNumber_0);
        }
      }
      v33 = GetCurrentThreadId();
      v25 = `wil::SetLastError'::`2'::lastThread;
      if ( `wil::SetLastError'::`2'::lastThread != v33 )
      {
        v25 = (unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
        if ( (int)v25 < 4 )
        {
          `wil::SetLastError'::`2'::lastThread = v33;
          ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0);
          if ( ThreadLocalDataCache )
            wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, lineNumber_0);
          `wil::SetLastError'::`2'::lastThread = 0;
        }
        _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
      }
    }
    else
    {
      v27(lineNumber_0, failure, 1024uLL);
    }
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(lineNumber_0);
  if ( lineNumber_0->hr >= 0 )
  {
    if ( type != FailFast )
      wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)v25);
    lineNumber_0->hr = -2147418113;
  }
  if ( wil::g_fResultOutputDebugString )
  {
LABEL_79:
    v35 = g_pfnResultLoggingCallback;
LABEL_80:
    v36 = 1;
    goto LABEL_37;
  }
  v35 = g_pfnResultLoggingCallback;
  if ( !wil::details::g_pfnTelemetryCallback && !g_pfnResultLoggingCallback )
    goto LABEL_80;
  if ( wil::g_pfnShouldOutputDebugString )
  {
    if ( !wil::g_pfnShouldOutputDebugString() )
    {
      v35 = g_pfnResultLoggingCallback;
      goto LABEL_36;
    }
    goto LABEL_79;
  }
LABEL_36:
  v36 = 0;
LABEL_37:
  if ( fWantDebugString || v36 )
  {
    v50 = pszDest;
    if ( v35 && !wil::details::g_resultMessageCallbackSet )
      v35(lineNumber_0, pszDest, 2048uLL);
    if ( !*v50 )
      wil::GetFailureLogString(v50, 0x800uLL, lineNumber_0);
    if ( v36 )
      OutputDebugStringW(v50);
  }
  else if ( v35 && !wil::details::g_resultMessageCallbackSet )
  {
    if ( v35 == lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_ )
    {
      if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
      {
        v37 = lineNumber_0->pszFile;
        v57 = lineNumber_0->hr;
        v68 = &v57;
        v69 = 4LL;
        TlgCreateSz(&pDesc, v37);
        pszFunction = lineNumber_0->pszFunction;
        v71 = &lineNumber_0->uLineNumber;
        v72 = 4LL;
        TlgCreateSz(&v73, pszFunction);
        TlgCreateWsz(&v74, lineNumber_0->pszMessage);
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (unsigned __int64)Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18059D2C1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0LL;
        UserData.Size = *Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
        v65 = &unk_18059D2CC;
        UserData.Reserved = 2;
        v66 = 56;
        v67 = 1;
        EventWriteTransfer(Tlgg_hTwinUITraceLoggingProviderProv.RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
      }
    }
    else
    {
      v35(lineNumber_0, 0LL, 0LL);
    }
  }
}
