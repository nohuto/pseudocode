/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180032E24
 * Callers:
 *     RunDll32Main @ 0x180033F30 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180030BF8 (_lambda_2d570eb12da4d3ce3501e70ee8670ff2_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1800313A4 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180032288 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18003372C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void StandaloneMain(void)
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
    TlgWrite(v0, &unk_1801DD33C, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v5 = 0;
  pData = &v5;
  v8 = 1;
  if ( MarkDiagTrackActive() )
  {
    if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
    {
      *(_QWORD *)&xmmword_18026EBB0 = g_stopEvent;
      v3 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL);
      v5 = v3;
      if ( v3 >= 0 )
      {
        WaitForDiagTrackShutdownEvent();
        v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v5 = v3;
        if ( v3 >= 0 )
          goto LABEL_12;
        v4 = 765LL;
      }
      else
      {
        v4 = 756LL;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        v4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else
  {
    v5 = 183;
  }
LABEL_12:
  v8 = 0;
  lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator()((__int64 *)&pData);
}
