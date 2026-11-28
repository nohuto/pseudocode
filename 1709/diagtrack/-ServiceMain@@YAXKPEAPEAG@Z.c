/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180004000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x18003231C (-RegisterStopCallback@@YAJXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800325D4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 */

void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2)
{
  const char *v2; // r9
  HANDLE Event; // rbx
  HANDLE v4; // rdi
  const char *v5; // r9
  HANDLE CurrentProcess; // rax
  const char *v7; // r9
  HANDLE v8; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ebx
  const GUID *v13; // r8
  const GUID *v14; // r9
  DWORD LastError; // esi
  const char *v16; // r9
  signed int v17; // eax
  signed int v18; // edi
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  signed int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  const GUID *v26; // r8
  const GUID *v27; // r9
  const GUID *v28; // r8
  const GUID *v29; // r9
  UINT32 cData; // [rsp+20h] [rbp-68h]
  int Buffer; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-54h] BYREF
  int v33; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v35; // [rsp+60h] [rbp-28h]
  __int64 v36; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD3D5, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    g_SvcStatus.dwCheckPoint = dword_18026D650++;
    g_SvcStatus.dwServiceType = 32;
    *(_QWORD *)&g_SvcStatus.dwWin32ExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwCurrentState = 2LL;
    g_SvcStatus.dwWaitHint = 3000;
    if ( !SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x113,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v2);
    Event = CreateEventExW(0LL, L"Global\\DiagTrackActiveEvent", 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      v4 = g_diagTrackActiveEvent;
      if ( g_diagTrackActiveEvent )
      {
        LastError = GetLastError();
        if ( !CloseHandle(v4) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x878,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            v16);
          __debugbreak();
        }
        SetLastError(LastError);
      }
      g_diagTrackActiveEvent = Event;
      if ( !g_stopEvent )
      {
        g_stopEvent = CreateEventW(0LL, 0, 0, 0LL);
        if ( !g_stopEvent )
        {
          v17 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x126,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                  v5);
          v18 = v17;
          if ( v17 < 0 )
          {
            v19 = ReportSvcStatus(1u, v17, 0);
            v12 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x273,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                (const char *)(unsigned int)v19,
                cData);
              goto LABEL_17;
            }
            goto LABEL_27;
          }
        }
      }
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSignaturePolicy, &Buffer, 4uLL) )
      {
        if ( (Buffer & 1) != 0 )
          goto LABEL_11;
        Buffer |= 1u;
        if ( SetProcessMitigationPolicy(ProcessSignaturePolicy, &Buffer, 4uLL) )
          goto LABEL_11;
        v20 = 440LL;
      }
      else
      {
        v20 = 436LL;
      }
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v20,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              v7);
      v12 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x278,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v21,
          cData);
        goto LABEL_17;
      }
LABEL_11:
      v32 = 0;
      v8 = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(v8, ProcessDynamicCodePolicy, &v32, 4uLL) )
      {
        if ( (v32 & 1) != 0 && (v32 & 2) == 0 && (v32 & 4) == 0 )
          goto LABEL_36;
        v32 = v32 & 0xFFFFFFF8 | 1;
        if ( SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &v32, 4uLL) )
          goto LABEL_36;
        v10 = 459LL;
      }
      else
      {
        v10 = 452LL;
      }
      v11 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v10,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              v9);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x27B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v11,
          cData);
        goto LABEL_17;
      }
LABEL_36:
      *(_QWORD *)&xmmword_18026EBB0 = g_stopEvent;
      v22 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL);
      v18 = v22;
      if ( v22 >= 0 )
      {
        v24 = RegisterStopCallback();
        v12 = v24;
        if ( v24 >= 0 )
        {
          v25 = ReportSvcStatus(4u, 0, 0);
          v12 = v25;
          if ( v25 >= 0 )
            v12 = 0;
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x28D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)v25,
              cData);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x28A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
            (const char *)(unsigned int)v24,
            cData);
        }
      }
      else
      {
        v23 = ReportSvcStatus(1u, v22, 0);
        v12 = v23;
        if ( v23 >= 0 )
        {
LABEL_27:
          v12 = v18;
          goto LABEL_17;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x284,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v23,
          cData);
      }
LABEL_17:
      v33 = v12;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
        {
          v36 = 4LL;
          v35 = &v33;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD39E, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      return;
    }
    if ( GetLastError() == 183 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD5EA, v28, v29, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    ReportSvcStatus(1u, 0xB7u, 0);
  }
}
