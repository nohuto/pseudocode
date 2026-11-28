/*
 * XREFs of ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4
 * Callers:
 *     ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800501A0 (-StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800125CC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180029CEC (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@23@@Z @ 0x18002A108 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTracePro.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180044C2C (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18004FA2C (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _lambda_dd38b5b59654fa8423906e93aac9ca37_::operator() @ 0x1800FD1E8 (_lambda_dd38b5b59654fa8423906e93aac9ca37_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // r12
  size_t *v5; // rdi
  const WCHAR *v6; // rdx
  signed int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned int v10; // edx
  const WCHAR *v11; // rdx
  signed int started; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  signed int v15; // edx
  TRACEHANDLE v16; // rax
  const GUID *v17; // r8
  const GUID *v18; // r9
  unsigned __int64 v19; // rdx
  const GUID *v20; // r8
  const GUID *v21; // r9
  Microsoft::Diagnostics::CETWConsumer *v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  HANDLE Thread; // rax
  const char *v26; // r9
  ULONG v27; // edx
  signed int v28; // eax
  const GUID *v29; // r8
  const GUID *v30; // r9
  signed int v31; // edx
  void *v32; // rdx
  void *v33; // rdx
  signed int LastError; // eax
  EVENT_DATA_DESCRIPTOR *v35; // rax
  const void *v36; // rdx
  const char *v37; // r9
  __int64 result; // rax
  DWORD dwCreationFlags; // [rsp+20h] [rbp-1608h]
  DWORD dwCreationFlagsa; // [rsp+20h] [rbp-1608h]
  DWORD dwCreationFlagsb; // [rsp+20h] [rbp-1608h]
  DWORD dwCreationFlagsc; // [rsp+20h] [rbp-1608h]
  char *v43; // [rsp+40h] [rbp-15E8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-15E0h] BYREF
  HANDLE *p_hObject; // [rsp+50h] [rbp-15D8h] BYREF
  ULONG64 HandleArray; // [rsp+58h] [rbp-15D0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-15C8h] BYREF
  char v48; // [rsp+68h] [rbp-15C0h]
  __int128 v49; // [rsp+70h] [rbp-15B8h] BYREF
  HANDLE *v50; // [rsp+80h] [rbp-15A8h] BYREF
  char v51; // [rsp+88h] [rbp-15A0h]
  _BYTE v52[16]; // [rsp+90h] [rbp-1598h] BYREF
  char v53; // [rsp+A0h] [rbp-1588h]
  __int64 v54; // [rsp+A8h] [rbp-1580h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+B0h] [rbp-1578h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+270h] [rbp-13B8h] BYREF
  _BYTE v57[32]; // [rsp+12F0h] [rbp-338h] BYREF
  char **v58; // [rsp+1310h] [rbp-318h]
  __int64 v59; // [rsp+1318h] [rbp-310h]
  _BYTE v60[32]; // [rsp+1320h] [rbp-308h] BYREF
  char **v61; // [rsp+1340h] [rbp-2E8h]
  __int64 v62; // [rsp+1348h] [rbp-2E0h]
  _BYTE v63[32]; // [rsp+1350h] [rbp-2D8h] BYREF
  char **v64; // [rsp+1370h] [rbp-2B8h]
  __int64 v65; // [rsp+1378h] [rbp-2B0h]
  _BYTE v66[32]; // [rsp+1380h] [rbp-2A8h] BYREF
  char **v67; // [rsp+13A0h] [rbp-288h]
  __int64 v68; // [rsp+13A8h] [rbp-280h]
  char v69; // [rsp+13B0h] [rbp-278h] BYREF
  char v70; // [rsp+13D0h] [rbp-258h] BYREF
  unsigned __int16 v71[264]; // [rsp+13F0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1628h] [rbp+0h]

  v54 = -2LL;
  try
  {
    v4 = dword_1801CF070;
    v47 = 0LL;
    v48 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)&v47,
      a2,
      a3);
    Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(*((Microsoft::Diagnostics::CHeartBeat **)this + 1));
    *(_DWORD *)(*((_QWORD *)this + 1) + 256LL) = 0;
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 2168;
    Properties.LogFileNameOffset = 120;
    Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties(
      this,
      (struct Microsoft::Diagnostics::LoggerEventTraceProperties *)&Properties);
    v5 = (size_t *)((char *)this + 16);
    if ( *((_QWORD *)this + 5) < 8uLL )
      v6 = (const WCHAR *)((char *)this + 16);
    else
      v6 = (const WCHAR *)*v5;
    v7 = StopTraceW(0LL, v6, &Properties);
    v10 = v7;
    if ( v7 <= 0 )
    {
      LODWORD(v43) = v7;
    }
    else
    {
      v10 = (unsigned __int16)v7 | 0x80070000;
      LODWORD(v43) = v10;
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v58 = &v43;
      v59 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172492, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v57);
      v10 = (unsigned int)v43;
    }
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147020695 )
    {
      if ( *((_QWORD *)this + 5) < 8uLL )
        v11 = (const WCHAR *)((char *)this + 16);
      else
        v11 = (const WCHAR *)*v5;
      started = StartTraceW((PTRACEHANDLE)this + 7, v11, &Properties);
      v15 = started;
      if ( started <= 0 )
      {
        LODWORD(v43) = started;
LABEL_12:
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          v61 = &v43;
          v62 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172544, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)v60);
          v15 = (int)v43;
        }
        if ( v15 < 0 )
        {
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&GUID_NULL,
            (__int64)&GUID_NULL,
            0,
            0x1F4u,
            v15,
            3,
            (__int64)L"Failed to start ETW tracing session");
          wil::details::SetEvent(*((wil::details **)this + 9), v33);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xE8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v43,
            dwCreationFlagsa);
        }
        else
        {
          *(_QWORD *)&v49 = this;
          *((_QWORD *)&v49 + 1) = &Properties;
          wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v52, &v49);
          memset(&Logfile, 0, sizeof(Logfile));
          if ( *((_QWORD *)this + 5) >= 8uLL )
            v5 = (size_t *)*v5;
          StringCchCopyW(v71, 0x104uLL, v5);
          Logfile.LoggerName = (LPWSTR)v71;
          Logfile.LogFileMode = 268435712;
          Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback;
          Logfile.Context = this;
          v5 = (size_t *)((char *)this + 64);
          v16 = OpenTraceW(&Logfile);
          wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
            (char *)this + 64,
            v16);
          if ( *((_QWORD *)this + 8) != -1LL )
          {
            v19 = 0LL;
            goto LABEL_18;
          }
        }
        LastError = GetLastError();
        v19 = (unsigned int)LastError;
        if ( LastError <= 0 )
        {
          LODWORD(v43) = LastError;
          goto LABEL_19;
        }
        v19 = (unsigned __int16)LastError | 0x80070000;
LABEL_18:
        LODWORD(v43) = v19;
LABEL_19:
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          v64 = &v43;
          v65 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017250B, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)v63);
          v19 = (unsigned int)v43;
        }
        if ( (v19 & 0x80000000) != 0LL )
        {
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (__int64)&GUID_NULL,
            (__int64)&GUID_NULL,
            0,
            0x1F4u,
            v19,
            3,
            (__int64)L"Failed to open ETW trace");
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x129,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v43,
            dwCreationFlagsb);
        }
        else
        {
          wil::details::SetEvent(*((wil::details **)this + 9), (void *)v19);
          hObject = 0LL;
          p_hObject = &hObject;
          wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v50, &p_hObject);
          if ( *((_BYTE *)this + 48) )
            goto LABEL_25;
          WaitForSingleObject(*((HANDLE *)qword_1801CEFA8 + 4), 0xFFFFFFFF);
          v23 = Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(v22);
          v24 = retaddr;
          if ( v23 >= 0 )
          {
LABEL_23:
            Thread = CreateThread(
                       0LL,
                       0x8000uLL,
                       Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc,
                       this,
                       0,
                       0LL);
            if ( !Thread )
            {
              wil::details::in1diag3::Throw_GetLastError(
                retaddr,
                (void *)0x146,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                v26);
              goto LABEL_52;
            }
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &hObject,
              Thread);
LABEL_25:
            if ( (_BYTE)word_1801CF078 )
            {
LABEL_64:
              if ( (unsigned int)hProvider <= 4
                || (qword_1801CD860 & 0x10000) == 0
                || (qword_1801CD868 & 0x10000) != qword_1801CD868 )
              {
                goto LABEL_69;
              }
              v35 = (EVENT_DATA_DESCRIPTOR *)&v70;
              v36 = &unk_18017244C;
LABEL_68:
              TlgWrite((TraceLoggingHProvider)&hProvider, v36, v20, v21, 2u, v35);
LABEL_69:
              if ( v51 && (char *)*v50 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                WaitForSingleObject(*v50, 0xFFFFFFFF);
              if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(hObject);
              if ( v53 )
              {
                v53 = 0;
                lambda_dd38b5b59654fa8423906e93aac9ca37_::operator()(v52);
              }
              Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&v47);
              return 0LL;
            }
            v27 = 1;
            if ( (v4 & 1) != 0 )
            {
LABEL_27:
              HandleArray = *v5;
              v28 = ProcessTrace(&HandleArray, v27, 0LL, 0LL);
              v31 = v28;
              if ( v28 <= 0 )
              {
                LODWORD(v43) = v28;
              }
              else
              {
                v31 = (unsigned __int16)v28 | 0x80070000;
                LODWORD(v43) = v31;
              }
              if ( (unsigned int)hProvider > 4
                && (qword_1801CD860 & 0x10000) != 0
                && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
              {
                v67 = &v43;
                v68 = 4LL;
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171FDB, v29, v30, 3u, (EVENT_DATA_DESCRIPTOR *)v66);
                v31 = (int)v43;
              }
              if ( v31 >= 0 )
                goto LABEL_69;
              Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                (__int64)&GUID_NULL,
                (__int64)&GUID_NULL,
                0,
                0x1F4u,
                v31,
                3,
                (__int64)L"Failed to process ETW trace");
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x161,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)(unsigned int)v43,
                dwCreationFlagsc);
              goto LABEL_64;
            }
LABEL_52:
            if ( (v4 & 8) == 0 && (v4 & 0x10) == 0 )
            {
              if ( (unsigned int)hProvider <= 4
                || (qword_1801CD860 & 0x10000) == 0
                || (qword_1801CD868 & 0x10000) != qword_1801CD868 )
              {
                goto LABEL_69;
              }
              v35 = (EVENT_DATA_DESCRIPTOR *)&v69;
              v36 = &unk_1801724CA;
              goto LABEL_68;
            }
            goto LABEL_27;
          }
        }
        wil::details::in1diag3::_Log_Hr(
          v24,
          (void *)0x143,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_23;
      }
    }
    else
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v10,
        3,
        (__int64)L"Failed to stop ETW tracing session (before starting a fresh session)");
      wil::details::SetEvent(*((wil::details **)this + 9), v32);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v43,
        dwCreationFlags);
    }
    v15 = (unsigned __int16)started | 0x80070000;
    LODWORD(v43) = v15;
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x176,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v37);
  }
  return result;
}
