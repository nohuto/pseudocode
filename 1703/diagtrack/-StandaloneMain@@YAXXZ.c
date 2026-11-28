/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x1800CF53C
 * Callers:
 *     RunDll32Main @ 0x1800D0070 (RunDll32Main.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180075950 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180075994 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator() @ 0x1800CEA0C (_lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_--operator().c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1800CFB3C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void StandaloneMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // eax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 pData; // [rsp+48h] [rbp-28h] BYREF
  char v8; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v6[1] = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v0, &unk_1801C6F9C, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v5 = 0;
  v6[0] = &v5;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&pData, v6);
  if ( !MarkDiagTrackActive() )
  {
    v5 = 183;
    goto LABEL_12;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    *(_QWORD *)&xmmword_18024C5D8 = g_stopEvent;
    v3 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(&gs_lifetimeManager, 0);
    v5 = v3;
    if ( v3 >= 0 )
    {
      WaitForDiagTrackShutdownEvent();
      v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
      v5 = v3;
      if ( v3 >= 0 )
        goto LABEL_12;
      v4 = 758LL;
    }
    else
    {
      v4 = 749LL;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_12:
  if ( v8 )
  {
    v8 = 0;
    lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator()(&pData);
  }
}
