/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x1800CF65C
 * Callers:
 *     RunDll32Main @ 0x1800D0070 (RunDll32Main.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180075950 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_c2d7bf081fb7f0dfddb8f7e4e9cf60a7_::operator() @ 0x1800CEBC4 (_lambda_c2d7bf081fb7f0dfddb8f7e4e9cf60a7_--operator().c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x1800CF3E8 (-SignalDiagTrackShutdown@@YAJXZ.c)
 */

void StopAllRunnersMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int DiagTrackShutdownEvent; // eax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+38h] [rbp-40h] BYREF
  char pData[8]; // [rsp+40h] [rbp-38h] BYREF
  char v8; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v0, &unk_1801C6ECE, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = 0;
  v6 = &v5;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)pData, &v6);
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  v5 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent >= 0 )
  {
    DiagTrackShutdownEvent = SignalDiagTrackShutdown();
    v5 = DiagTrackShutdownEvent;
    if ( DiagTrackShutdownEvent >= 0 )
      goto LABEL_9;
    v4 = 837LL;
  }
  else
  {
    v4 = 830LL;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
    (const char *)(unsigned int)DiagTrackShutdownEvent);
LABEL_9:
  if ( v8 )
  {
    v8 = 0;
    lambda_c2d7bf081fb7f0dfddb8f7e4e9cf60a7_::operator()();
  }
}
