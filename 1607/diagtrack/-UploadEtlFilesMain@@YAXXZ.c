/*
 * XREFs of ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8
 * Callers:
 *     RunDll32Main @ 0x180082160 (RunDll32Main.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18004E0BC (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18007FCB8 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180080050 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator() @ 0x180080348 (_lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_--operator().c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x18008190C (-_Validate@-$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UploadEtlFilesMain(HKEY a1)
{
  int v1; // eax
  unsigned __int64 v2; // r9
  __int64 v3; // rdx
  HKEY v4; // rcx
  char *v5; // [rsp+28h] [rbp-28h] BYREF
  char v6; // [rsp+30h] [rbp-20h]
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char *v10; // [rsp+60h] [rbp+10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+18h] BYREF

  LODWORD(v10) = 0;
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    a1,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"UploadEtlSucceeded",
    0);
  v11 = (__int64)&v10;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v7, &v11);
  if ( !MarkDiagTrackActive() )
  {
    LODWORD(v10) = 183;
    goto LABEL_13;
  }
  *(_WORD *)((char *)&dword_1801CF074 + 3) = 257;
  v1 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  LODWORD(v10) = v1;
  if ( v1 < 0 )
  {
    v2 = (unsigned int)v1;
    v3 = 755LL;
LABEL_10:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)v2);
    goto LABEL_13;
  }
  *(_WORD *)((char *)&dword_1801CF074 + 1) = 1;
  v5 = g_shutdownMutex;
  v6 = 0;
  v11 = 3LL;
  std::unique_lock<std::timed_mutex>::_Validate(&v5);
  v6 = std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(g_shutdownMutex);
  if ( v6 )
    LODWORD(v10) = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  else
    Microsoft::Diagnostics::Utils::FailFast(0xC00000DB, 0LL, retaddr);
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v5);
  v2 = (unsigned int)v10;
  if ( (int)v10 < 0 )
  {
    v3 = 777LL;
    goto LABEL_10;
  }
  if ( HIBYTE(word_1801CF078) )
    Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
      v4,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"UploadEtlSucceeded",
      1);
LABEL_13:
  if ( v8 )
  {
    v8 = 0;
    lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator()(&v7);
  }
}
