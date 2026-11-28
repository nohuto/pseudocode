/*
 * XREFs of ?RegisterStopCallback@@YAJXZ @ 0x18003231C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180004000 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800325D4 (-ReportSvcStatus@@YAJKKK@Z.c)
 */

__int64 RegisterStopCallback(void)
{
  signed int v0; // ebx
  bool v1; // sf
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(void *, unsigned __int8), _QWORD, int))g_svcHostGlobalData
        + 24))(
         &g_stopEventWaitHandle,
         L"diagtrack",
         g_stopEvent,
         StopCallback,
         0LL,
         24);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  if ( !v1 )
    return 0LL;
  v2 = ReportSvcStatus(1u, v0, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v0 > 0 )
      return (unsigned __int16)v0 | 0x80070000;
    return (unsigned int)v0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
