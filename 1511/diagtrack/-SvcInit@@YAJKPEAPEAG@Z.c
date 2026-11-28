/*
 * XREFs of ?SvcInit@@YAJKPEAPEAG@Z @ 0x1800029F4
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180002880 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180002AAC (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
      v14 = 416LL;
    }
    else
    {
      v15 = 0;
      v5 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(void *)))g_svcHostGlobalData
            + 24))(
             &g_stopEventWaitHandle,
             L"diagtrack",
             g_stopEvent,
             StopCallback);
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
          v12 = 602LL;
        }
        else
        {
          v7 = ReportSvcStatus(4u, 0, 0);
          v3 = v7;
          if ( v7 >= 0 )
            return 0LL;
          v11 = (unsigned int)v7;
          v12 = 605LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)v11,
          v15);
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
      v14 = 431LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)(unsigned int)v13,
      v15);
    goto LABEL_7;
  }
  v9 = ReportSvcStatus(1u, v2, 0);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x254,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)(unsigned int)v9,
      v15);
    return v10;
  }
  return v3;
}
