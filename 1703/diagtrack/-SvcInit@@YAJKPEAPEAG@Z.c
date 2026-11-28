/*
 * XREFs of ?SvcInit@@YAJKPEAPEAG@Z @ 0x18007581C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180075760 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800758DC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180075950 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SvcInit(__int64 a1, unsigned __int16 **a2)
{
  signed int DiagTrackShutdownEvent; // eax
  signed int v3; // ebx
  signed int v4; // eax
  signed int v5; // edi
  bool v6; // sf
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
  v3 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v8 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
    if ( v8 < 0 )
    {
      v9 = 621LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  else
  {
    *(_QWORD *)&xmmword_18024C5D8 = g_stopEvent;
    v4 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(&gs_lifetimeManager, 0);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(void *, unsigned __int8), _QWORD, int))g_svcHostGlobalData
            + 24))(
             &g_stopEventWaitHandle,
             L"diagtrack",
             g_stopEvent,
             StopCallback,
             0LL,
             24);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 )
      {
        v11 = ReportSvcStatus(1u, v5, 0);
        v3 = v11;
        if ( v11 >= 0 )
        {
          if ( v5 > 0 )
            v3 = (unsigned __int16)v5 | 0x80070000;
          else
            v3 = v5;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      else
      {
        v3 = 0;
      }
      if ( v3 < 0 )
      {
        v10 = 646LL;
      }
      else
      {
        v3 = ReportSvcStatus(4u, 0, 0);
        if ( v3 >= 0 )
          return 0LL;
        v10 = 649LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v8 = ReportSvcStatus(1u, v4, 0);
    if ( v8 < 0 )
    {
      v9 = 640LL;
      goto LABEL_12;
    }
  }
  return (unsigned int)v3;
}
