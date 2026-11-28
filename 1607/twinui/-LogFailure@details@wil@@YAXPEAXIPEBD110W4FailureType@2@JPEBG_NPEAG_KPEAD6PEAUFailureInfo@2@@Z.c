/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180101740
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1801015F0 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?NotifyFailure@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18002F510 (-NotifyFailure@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z @ 0x18002FAC0 (-NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18003EF50 (-NotifyFailure@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180050C80 (-NotifyFailure@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1801015A0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x180101CC4 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x180101CE0 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18010306C (-RecordException@details@wil@@YAHJ@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?NotifyFailure@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180122DA0 (-NotifyFailure@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x18012C2C4 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18017376C (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x180184684 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801847C4 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1801D8424 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1801D85DC (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x1801D8FE0 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801D8FEC (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180278198 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10,
        const WCHAR *a11,
        __int64 a12,
        char *a13,
        __int64 a14,
        struct wil::FailureInfo *a15)
{
  int v16; // r10d
  int v18; // edx
  int v20; // esi
  unsigned int v21; // edi
  int v22; // eax
  _WORD *v23; // r8
  _WORD *v24; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int64 v26; // rcx
  const struct wil::FailureInfo *v27; // r9
  char *v28; // r13
  unsigned int *ModuleName; // rdi
  void (*v30)(struct wil::FailureInfo *, char *, unsigned __int64); // rax
  unsigned __int8 v31; // si
  struct wil::details::ThreadFailureCallbackHolder **Local; // rax
  struct wil::details::ThreadFailureCallbackHolder **v33; // rdi
  void (*v34)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rax
  int v35; // eax
  DWORD v36; // eax
  bool v37; // dl
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  __int64 (__fastcall *v39)(); // rax
  char v40; // di
  const CHAR *v41; // rdx
  const CHAR *v42; // rdx
  struct wil::details::ThreadFailureCallbackHolder *v43; // rdi
  wil::TraceLoggingProvider *v44; // rcx
  char (__fastcall *v45)(StartWindowTelemetry::CortanaLauncherInvokeActivity *, struct wil::FailureInfo *); // rax
  char v46; // al
  wil *v47; // rsi
  unsigned __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  BOOL fPending; // [rsp+40h] [rbp-C0h] BYREF
  int v50; // [rsp+44h] [rbp-BCh] BYREF
  LPCWSTR lpOutputString; // [rsp+48h] [rbp-B8h]
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  void *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v58; // [rsp+88h] [rbp-78h]
  int v59; // [rsp+8Ch] [rbp-74h]
  void *v60; // [rsp+90h] [rbp-70h]
  int v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  int *v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  char v65[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v66; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+C8h] [rbp-38h]
  char v68[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v69[16]; // [rsp+E0h] [rbp-20h] BYREF

  v16 = a7;
  v18 = a6;
  v20 = 0;
  v21 = a8;
  *a11 = 0;
  *a13 = 0;
  v54 = a4;
  v53 = a5;
  v55 = a6;
  lpOutputString = a11;
  if ( a7 == 1 )
  {
    v22 = wil::details::RecordReturn((wil::details *)a8, a6);
  }
  else if ( a7 )
  {
    if ( a7 == 2 )
    {
      if ( (a8 & 0x80000000) == 0 )
      {
        v21 = -2147024228;
        wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 2, -2147024228);
      }
      v22 = wil::details::RecordLog((wil::details *)v21, v18);
      v23 = 0LL;
    }
    else
    {
      if ( a7 != 3 )
      {
        v23 = 0LL;
        goto LABEL_4;
      }
      v22 = wil::details::RecordFailFast((wil::details *)a8, a6);
      v16 = 3;
      v23 = 0LL;
    }
  }
  else
  {
    v22 = wil::details::RecordException((wil::details *)a8, a6);
    v23 = 0LL;
  }
  v20 = v22;
LABEL_4:
  *(_DWORD *)a15 = v16;
  *((_DWORD *)a15 + 1) = v21;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v24 = a9;
  if ( !a9 || !*a9 )
    v24 = v23;
  *((_QWORD *)a15 + 2) = v24;
  CurrentThreadId = GetCurrentThreadId();
  *((_QWORD *)a15 + 6) = a3;
  v28 = (char *)a15 + 56;
  *((_DWORD *)a15 + 6) = CurrentThreadId;
  *((_QWORD *)a15 + 4) = v53;
  *((_QWORD *)a15 + 5) = v54;
  *((_QWORD *)a15 + 16) = v55;
  *((_QWORD *)a15 + 17) = a1;
  *((_DWORD *)a15 + 14) = a2;
  *((_DWORD *)a15 + 15) = v20;
  *((_QWORD *)a15 + 8) = 0LL;
  *((_QWORD *)a15 + 9) = 0LL;
  *((_QWORD *)a15 + 10) = 0LL;
  *((_QWORD *)a15 + 11) = 0LL;
  *((_QWORD *)a15 + 12) = 0LL;
  *((_QWORD *)a15 + 13) = 0LL;
  *((_QWORD *)a15 + 14) = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    v26 = (unsigned __int64)wil::details::GetCurrentModuleName;
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
    {
      ModuleName = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
      {
        wil::details::GetModuleInformation(
          (LPCWSTR)wil::details::RecordFailFast,
          0LL,
          &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
          (char *)0x40,
          UserDataCount);
        `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
      }
    }
    else
    {
      ModuleName = (unsigned int *)wil::details::g_pfnGetModuleName();
    }
  }
  else
  {
    ModuleName = 0LL;
  }
  v30 = wil::details::g_pfnGetContextAndNotifyFailure;
  *((_QWORD *)a15 + 15) = ModuleName;
  if ( v30 )
  {
    if ( (char *)v30 == (char *)wil::details::GetContextAndNotifyFailure )
    {
      v31 = 0;
      *a13 = 0;
      if ( wil::details::g_pThreadFailureCallbacks )
      {
        Local = (struct wil::details::ThreadFailureCallbackHolder **)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                                                                       (__int64)wil::details::GetContextAndNotifyFailure,
                                                                       0);
        v33 = Local;
        if ( Local )
        {
          if ( *Local )
          {
            *a13 = 0;
            if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(a15, *Local, a13, 0x400uLL) )
              *((_QWORD *)a15 + 8) = a13;
            v43 = *v33;
            do
            {
              v44 = (wil::TraceLoggingProvider *)*((_QWORD *)v43 + 1);
              v45 = **(char (__fastcall ***)(StartWindowTelemetry::CortanaLauncherInvokeActivity *, struct wil::FailureInfo *))v44;
              if ( (char *)v45 == (char *)wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
              {
                v46 = wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                        v44,
                        a15);
              }
              else if ( v45 == wil::TraceLoggingProvider::NotifyFailure )
              {
                v46 = wil::TraceLoggingProvider::NotifyFailure(v44, a15);
              }
              else if ( v45 == wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
              {
                v46 = wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                        v44,
                        a15);
              }
              else if ( v45 == wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
              {
                v46 = wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                        v44,
                        a15);
              }
              else if ( v45 == wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
              {
                v46 = wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                        v44,
                        a15);
              }
              else
              {
                v46 = v45(v44, a15);
              }
              v43 = (struct wil::details::ThreadFailureCallbackHolder *)*((_QWORD *)v43 + 2);
              v31 |= v46;
            }
            while ( v43 );
            v28 = (char *)a15 + 56;
          }
        }
      }
      if ( wil::details::g_pfnTelemetryCallback )
      {
        if ( (char *)wil::details::g_pfnTelemetryCallback == (char *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
        {
          if ( (`wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' & 1) == 0 )
          {
            `wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' |= 1u;
            atexit(`wil::ErrorHandlingHelpers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
          }
          InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context);
          if ( fPending )
          {
            Context = qword_180786A10;
            qword_180786A10[0] = &wil::ErrorHandlingHelpers::`vftable';
            qword_180786A28 = (__int64)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)qword_180786A10,
              (const struct _TlgProvider_t *const)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner);
            InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_180786A10);
          }
          v34 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)Context + 16LL);
          if ( v34 == wil::TraceLoggingProvider::OnErrorReported )
          {
            if ( !v31 )
            {
              v35 = *((_DWORD *)Context + 5);
              if ( v35 == 1 )
              {
                wil::TraceLoggingProvider::ReportTelemetryFailure((wil::TraceLoggingProvider *)Context, a15);
              }
              else if ( v35 == 2 )
              {
                wil::TraceLoggingProvider::ReportTraceLoggingFailure((wil::TraceLoggingProvider *)Context, a15);
              }
            }
          }
          else
          {
            ((void (__fastcall *)(LPVOID, _QWORD, struct wil::FailureInfo *))v34)(Context, v31, a15);
          }
        }
        else
        {
          wil::details::g_pfnTelemetryCallback(v31, a15);
        }
      }
      v36 = GetCurrentThreadId();
      v26 = (unsigned int)`wil::SetLastError'::`2'::lastThread;
      if ( `wil::SetLastError'::`2'::lastThread != v36 )
      {
        v26 = (unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
        if ( (int)v26 < 4 )
        {
          `wil::SetLastError'::`2'::lastThread = v36;
          ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL, v37);
          if ( ThreadLocalDataCache )
            wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, a15);
          `wil::SetLastError'::`2'::lastThread = 0;
        }
        _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
      }
    }
    else
    {
      ((void (__fastcall *)(struct wil::FailureInfo *, char *, __int64))v30)(a15, a13, 1024LL);
    }
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)v26);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( wil::g_fResultOutputDebugString )
  {
LABEL_87:
    v39 = (__int64 (__fastcall *)())g_pfnResultLoggingCallback;
LABEL_88:
    v40 = 1;
    goto LABEL_38;
  }
  v39 = (__int64 (__fastcall *)())g_pfnResultLoggingCallback;
  if ( !wil::details::g_pfnTelemetryCallback && !g_pfnResultLoggingCallback )
    goto LABEL_88;
  if ( wil::g_pfnShouldOutputDebugString )
  {
    if ( !wil::g_pfnShouldOutputDebugString() )
    {
      v39 = (__int64 (__fastcall *)())g_pfnResultLoggingCallback;
      goto LABEL_37;
    }
    goto LABEL_87;
  }
LABEL_37:
  v40 = 0;
LABEL_38:
  if ( a10 || v40 )
  {
    v47 = (wil *)lpOutputString;
    if ( v39 && !wil::details::g_resultMessageCallbackSet )
      ((void (__fastcall *)(struct wil::FailureInfo *, LPCWSTR, __int64))v39)(a15, lpOutputString, 2048LL);
    if ( !*(_WORD *)v47 )
      wil::GetFailureLogString(v47, (unsigned __int16 *)0x800, (unsigned __int64)a15, v27);
    if ( v40 )
      OutputDebugStringW((LPCWSTR)v47);
  }
  else if ( v39 && !wil::details::g_resultMessageCallbackSet )
  {
    if ( v39 == lambda_6d3e045f0b4932dc98b35c1008dc76c2_::_lambda_invoker_cdecl_ )
    {
      if ( hProvider > 5u )
      {
        v41 = (const CHAR *)*((_QWORD *)a15 + 6);
        v50 = *((_DWORD *)a15 + 1);
        v63 = &v50;
        v64 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v41);
        v42 = (const CHAR *)*((_QWORD *)a15 + 5);
        v66 = v28;
        v67 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v42);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)a15 + 2));
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_18077C558;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18067F2A1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0LL;
        v58 = *(unsigned __int16 *)off_18077C558;
        v60 = &unk_18067F2AC;
        v59 = 2;
        v61 = 56;
        v62 = 1;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      ((void (__fastcall *)(struct wil::FailureInfo *, _QWORD, _QWORD))v39)(a15, 0LL, 0LL);
    }
  }
}
