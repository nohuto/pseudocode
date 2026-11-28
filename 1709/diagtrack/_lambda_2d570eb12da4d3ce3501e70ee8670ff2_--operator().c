/*
 * XREFs of _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180030BF8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___::_ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___ @ 0x180030A54 (wil--details--ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___--_ScopeExitFn__lambda_2d57.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180032E24 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator()(__int64 *a1)
{
  HANDLE v1; // rbx
  DWORD LastError; // edi
  const char *v4; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = g_diagTrackActiveEvent;
  if ( g_diagTrackActiveEvent )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v1) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x878,
        (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
        v4);
      __debugbreak();
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v8 = *a1;
      v12 = 0;
      v10 = v8;
      v11 = 4;
      TlgWrite(v5, &unk_1801DD367, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
