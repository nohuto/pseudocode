/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x1800BA5B0
 * Callers:
 *     RunDll32Main @ 0x1800BB0E0 (RunDll32Main.c)
 * Callees:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180002AAC (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180002C5C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x1800B9F1C (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 */

void StandaloneMain(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  const char *v2; // r9
  int v3; // eax
  __int64 v4; // rdx
  const char *v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int *v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v10 = &v9;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v6, &v10);
  if ( !MarkDiagTrackActive() )
  {
    v9 = 183;
    goto LABEL_12;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    v3 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(
           (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
           v0,
           v1,
           v2);
    v9 = v3;
    if ( v3 < 0 )
    {
      v4 = 705LL;
LABEL_11:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_12;
    }
    if ( g_stopEvent && WaitForSingleObject(g_stopEvent, 0xFFFFFFFF) )
      wil::details::in1diag3::Return_GetLastErrorPreRelease(
        retaddr,
        (void *)0x141,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v5);
    v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v9 = v3;
    if ( v3 < 0 )
    {
      v4 = 714LL;
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v7 )
  {
    v7 = 0;
    lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(&v6);
  }
}
