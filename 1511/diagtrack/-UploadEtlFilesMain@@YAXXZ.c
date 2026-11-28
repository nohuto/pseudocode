/*
 * XREFs of ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C
 * Callers:
 *     RunDll32Main @ 0x1800BB0E0 (RunDll32Main.c)
 * Callees:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180002C5C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x1800B9DB0 (--$try_lock_for@_JV-$ratio@$00$00@utl@@@-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV-$durati.c)
 *     ??1?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@XZ @ 0x1800B9EB0 (--1-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@XZ.c)
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x1800B9F1C (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450 (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void UploadEtlFilesMain(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  const char *v2; // r9
  int v3; // eax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  void *v6; // [rsp+28h] [rbp-28h] BYREF
  char v7; // [rsp+30h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  char v9; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char *v11; // [rsp+60h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  LODWORD(v11) = 0;
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"UploadEtlSucceeded",
    0);
  v12 = (__int64)&v11;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v8, &v12);
  if ( !MarkDiagTrackActive() )
  {
    LODWORD(v11) = 183;
    goto LABEL_13;
  }
  *(_WORD *)((char *)&dword_180176D74 + 3) = 257;
  v3 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(
         (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
         v0,
         v1,
         v2);
  LODWORD(v11) = v3;
  if ( v3 < 0 )
  {
    v4 = (unsigned int)v3;
    v5 = 762LL;
LABEL_10:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v5,
      (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)v4);
    goto LABEL_13;
  }
  *(_WORD *)((char *)&dword_180176D74 + 1) = 1;
  v6 = &g_shutdownMutex;
  v7 = 0;
  v12 = 3LL;
  if ( utl::unique_lock<utl::timed_mutex>::try_lock_for<__int64,utl::ratio<1,1>>((__int64)&v6) )
    LODWORD(v11) = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  else
    Microsoft::Diagnostics::Utils::FailFast(0xC00000DB, 0LL, retaddr);
  utl::unique_lock<utl::timed_mutex>::~unique_lock<utl::timed_mutex>((__int64)&v6);
  v4 = (unsigned int)v11;
  if ( (int)v11 < 0 )
  {
    v5 = 783LL;
    goto LABEL_10;
  }
  if ( HIBYTE(word_180176D78) )
    Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"UploadEtlSucceeded",
      1);
LABEL_13:
  if ( v9 )
  {
    v9 = 0;
    lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(&v8);
  }
}
