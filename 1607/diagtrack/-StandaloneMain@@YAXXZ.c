/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180080C2C
 * Callers:
 *     RunDll32Main @ 0x180082160 (RunDll32Main.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18004DFF8 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18004E0BC (-MarkDiagTrackActive@@YA_NXZ.c)
 *     _lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator() @ 0x180080348 (_lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_--operator().c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void StandaloneMain(void)
{
  int v0; // eax
  __int64 v1; // rdx
  const char *v2; // r9
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  v7 = &v6;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v3, &v7);
  if ( !MarkDiagTrackActive() )
  {
    v6 = 183;
    goto LABEL_12;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    v0 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v6 = v0;
    if ( v0 < 0 )
    {
      v1 = 698LL;
LABEL_11:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        v1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
      goto LABEL_12;
    }
    if ( g_stopEvent && WaitForSingleObject(g_stopEvent, 0xFFFFFFFF) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x14F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v2);
    v0 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v6 = v0;
    if ( v0 < 0 )
    {
      v1 = 707LL;
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v4 )
  {
    v4 = 0;
    lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator()(&v3);
  }
}
