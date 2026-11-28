/*
 * XREFs of ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708
 * Callers:
 *     ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180087C60 (-StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800065EC (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800155BC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTraceProperties@23@@Z @ 0x18006C780 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTracePrope.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator() @ 0x180087794 (_lambda_2b0f8d8d5db0b7511d121e2ac0157999_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::CETWConsumer *this)
{
  signed int v2; // eax
  unsigned int v3; // r9d
  signed int started; // eax
  signed int v5; // r9d
  TRACEHANDLE v6; // rax
  signed int v7; // r9d
  Microsoft::Diagnostics::CETWConsumer *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  HANDLE Thread; // rax
  const char *v12; // r9
  char v13; // al
  ULONG v14; // edx
  signed int v15; // eax
  signed int v16; // r9d
  void *v17; // rcx
  wil *v18; // rcx
  __int64 result; // rax
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  signed int LastError; // eax
  const struct _TlgProvider_t *v23; // rcx
  const void *v24; // rdx
  const struct _TlgProvider_t *v25; // rcx
  DWORD dwCreationFlags; // [rsp+20h] [rbp-988h]
  DWORD dwCreationFlagsa; // [rsp+20h] [rbp-988h]
  DWORD dwCreationFlagsb; // [rsp+20h] [rbp-988h]
  DWORD dwCreationFlagsc; // [rsp+20h] [rbp-988h]
  DWORD dwCreationFlagsd; // [rsp+20h] [rbp-988h]
  DWORD dwCreationFlagse; // [rsp+20h] [rbp-988h]
  unsigned int v32; // [rsp+40h] [rbp-968h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-964h] BYREF
  _QWORD v34[2]; // [rsp+48h] [rbp-960h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-950h] BYREF
  char v36; // [rsp+68h] [rbp-940h]
  __int64 v37; // [rsp+70h] [rbp-938h] BYREF
  char v38; // [rsp+78h] [rbp-930h]
  __int64 v39; // [rsp+80h] [rbp-928h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+90h] [rbp-918h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+250h] [rbp-758h] BYREF
  ULONG64 HandleArray[6]; // [rsp+6E0h] [rbp-2C8h] BYREF
  _BYTE v43[16]; // [rsp+710h] [rbp-298h] BYREF
  char v44; // [rsp+720h] [rbp-288h]
  unsigned int *v45; // [rsp+730h] [rbp-278h]
  __int64 v46; // [rsp+738h] [rbp-270h]
  _BYTE v47[32]; // [rsp+740h] [rbp-268h] BYREF
  unsigned int *v48; // [rsp+760h] [rbp-248h]
  __int64 v49; // [rsp+768h] [rbp-240h]
  unsigned __int16 v50[264]; // [rsp+770h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9A8h] [rbp+0h]

  v39 = -2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v33, 0LL);
    v35[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v35[1] = 0LL;
    v36 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((Microsoft::Diagnostics::CThreadPrivilegeManager *)v35);
    Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(xmmword_180176D20);
    *((_DWORD *)xmmword_180176D20 + 36) = 0;
    memset_0(&Properties, 0, 0x488uLL);
    Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties((struct Microsoft::Diagnostics::LoggerEventTraceProperties *)&Properties);
    v2 = StopTraceW(0LL, L"Diagtrack-Listener", &Properties);
    v3 = v2;
    if ( v2 <= 0 )
    {
      v32 = v2;
    }
    else
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v32 = v3;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v45 = &v32;
      v46 = 4LL;
      TlgWrite(v20, &unk_18012C074, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
      v3 = v32;
    }
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147020695 )
    {
      started = StartTraceW((PTRACEHANDLE)this + 1, L"Diagtrack-Listener", &Properties);
      v5 = started;
      if ( started <= 0 )
      {
        v32 = started;
LABEL_8:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v45 = &v32;
          v46 = 4LL;
          TlgWrite(v21, &unk_18012C042, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
          v5 = v32;
        }
        if ( v5 < 0 )
        {
          dwCreationFlagsc = v5;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
          SetEvent(*((HANDLE *)this + 5));
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xD3,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)v32,
            dwCreationFlagsc);
        }
        else
        {
          HandleArray[0] = (ULONG64)this;
          HandleArray[1] = (ULONG64)&Properties;
          wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)v43, (__int128 *)HandleArray);
          memset_0(&Logfile, 0, sizeof(Logfile));
          StringCchCopyW(v50, 0x104uLL, L"Diagtrack-Listener");
          Logfile.LoggerName = (LPWSTR)v50;
          Logfile.LogFileMode = 268435712;
          Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback;
          Logfile.Context = this;
          v6 = OpenTraceW(&Logfile);
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(
            (__int64)this + 16,
            v6);
          if ( *((_QWORD *)this + 3) != -1LL )
          {
            v7 = 0;
            v32 = 0;
            goto LABEL_12;
          }
        }
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
        {
          v7 = (unsigned __int16)LastError | 0x80070000;
          v32 = v7;
        }
        else
        {
          v32 = LastError;
        }
LABEL_12:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          HandleArray[4] = (ULONG64)&v32;
          HandleArray[5] = 4LL;
          TlgWrite(v23, &unk_18012C009, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)HandleArray);
          v7 = v32;
        }
        if ( v7 < 0 )
        {
          dwCreationFlagsd = v7;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x114,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)v32,
            dwCreationFlagsd);
        }
        else
        {
          SetEvent(*((HANDLE *)this + 5));
          WaitForSingleObject(*((HANDLE *)qword_180176C98 + 6), 0xFFFFFFFF);
          v9 = Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(v8);
          v10 = retaddr;
          if ( v9 >= 0 )
            goto LABEL_15;
        }
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)0x11E,
          (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
          (const char *)(unsigned int)v9,
          dwCreationFlagsa);
LABEL_15:
        Thread = CreateThread(
                   0LL,
                   0x8000uLL,
                   (LPTHREAD_START_ROUTINE)Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc,
                   this,
                   0,
                   0LL);
        if ( Thread )
        {
          v34[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          v34[1] = Thread;
          HandleArray[0] = (ULONG64)v34;
          wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v37, HandleArray);
          if ( (_BYTE)word_180176D78 )
          {
LABEL_54:
            if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              goto LABEL_22;
            v24 = &unk_18012BF4E;
LABEL_57:
            TlgWrite((TraceLoggingHProvider)&hProvider, v24, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)HandleArray);
LABEL_22:
            if ( v38 )
            {
              v17 = *(void **)(v37 + 8);
              if ( v17 )
                WaitForSingleObject(v17, 0xFFFFFFFF);
            }
            v34[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v34);
            if ( v44 )
            {
              v44 = 0;
              lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator()(v43);
            }
            Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v35);
            return 0LL;
          }
          v13 = v33;
          v14 = 1;
          if ( (v33 & 1) != 0 )
          {
LABEL_18:
            HandleArray[0] = *((_QWORD *)this + 3);
            v15 = ProcessTrace(HandleArray, v14, 0LL, 0LL);
            v16 = v15;
            if ( v15 > 0 )
            {
              v16 = (unsigned __int16)v15 | 0x80070000;
              v32 = v16;
            }
            else
            {
              v32 = v15;
            }
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            {
              v48 = &v32;
              v49 = 4LL;
              TlgWrite(v25, &unk_18012BFD5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v47);
              v16 = v32;
            }
            if ( v16 >= 0 )
              goto LABEL_22;
            dwCreationFlagse = v16;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x143,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
              (const char *)v32,
              dwCreationFlagse);
            goto LABEL_54;
          }
        }
        else
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x121,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            v12);
        }
        if ( (v13 & 8) == 0 && (v13 & 0x10) == 0 )
        {
          if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            goto LABEL_22;
          v24 = &unk_18012BF94;
          goto LABEL_57;
        }
        goto LABEL_18;
      }
    }
    else
    {
      dwCreationFlagsb = v3;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
      SetEvent(*((HANDLE *)this + 5));
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v32,
        dwCreationFlagsb);
    }
    v5 = (unsigned __int16)started | 0x80070000;
    v32 = v5;
    goto LABEL_8;
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v18);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v33,
      dwCreationFlags);
    return v33;
  }
  return result;
}
