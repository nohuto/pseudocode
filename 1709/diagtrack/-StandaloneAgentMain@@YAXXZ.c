/*
 * XREFs of ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C
 * Callers:
 *     RunDll32Main @ 0x180033F30 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _lambda_a6183be89709e439e65a3e65352e4f6e_::operator() @ 0x180031080 (_lambda_a6183be89709e439e65a3e65352e4f6e_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1800313A4 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18003372C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void StandaloneAgentMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // eax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h]
  int *pData; // [rsp+40h] [rbp-38h] BYREF
  char v8; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1801DD2D0, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v5 = 0;
  pData = &v5;
  v8 = 1;
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    *(_QWORD *)&xmmword_18026EBB0 = g_stopEvent;
    v3 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 2LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v4 = 802LL;
LABEL_9:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        v4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_10;
    }
    WaitForDiagTrackShutdownEvent();
    v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v5 = v3;
    if ( v3 < 0 )
    {
      v4 = 811LL;
      goto LABEL_9;
    }
  }
LABEL_10:
  v8 = 0;
  lambda_a6183be89709e439e65a3e65352e4f6e_::operator()();
}
