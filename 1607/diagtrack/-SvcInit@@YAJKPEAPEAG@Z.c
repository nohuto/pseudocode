/*
 * XREFs of ?SvcInit@@YAJKPEAPEAG@Z @ 0x18004DF44
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x18004DE80 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18004DFF8 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18004E040 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SvcInit(__int64 a1, unsigned __int16 **a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  signed int DiagTrackShutdownEvent; // eax
  signed int v5; // edi
  bool v6; // sf
  int v7; // eax
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  v3 = v2;
  if ( v2 >= 0 )
  {
    DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
    v5 = DiagTrackShutdownEvent;
    if ( DiagTrackShutdownEvent < 0 )
    {
      v13 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
      v3 = v13;
      if ( v13 >= 0 )
      {
LABEL_19:
        v3 = v5;
        goto LABEL_7;
      }
      v14 = 427LL;
    }
    else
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
      if ( !v6 )
      {
        v3 = 0;
LABEL_7:
        if ( (v3 & 0x80000000) != 0 )
        {
          v11 = v3;
          v12 = 601LL;
        }
        else
        {
          v7 = ReportSvcStatus(4u, 0, 0);
          v3 = v7;
          if ( v7 >= 0 )
            return 0LL;
          v11 = (unsigned int)v7;
          v12 = 604LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v11);
        return v3;
      }
      v13 = ReportSvcStatus(1u, v5, 0);
      v3 = v13;
      if ( v13 >= 0 )
      {
        if ( v5 > 0 )
        {
          v3 = (unsigned __int16)v5 | 0x80070000;
          goto LABEL_7;
        }
        goto LABEL_19;
      }
      v14 = 442LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_7;
  }
  v9 = ReportSvcStatus(1u, v2, 0);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  return v3;
}
