/*
 * XREFs of ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0
 * Callers:
 *     RunDll32Main @ 0x1800D0070 (RunDll32Main.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180075994 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE464 (--$try_lock_for@_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$durati.c)
 *     _lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator() @ 0x1800CEA0C (_lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_--operator().c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800CFF64 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void UploadEtlFilesMain(void)
{
  int v0; // eax
  __int64 v1; // rdx
  _Mtx_t v2; // [rsp+38h] [rbp-28h] BYREF
  char v3; // [rsp+40h] [rbp-20h]
  __int64 v4; // [rsp+48h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v7; // [rsp+70h] [rbp+10h] BYREF
  __int64 v8; // [rsp+78h] [rbp+18h] BYREF

  v7 = 0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"UploadEtlSucceeded",
    0,
    0);
  v8 = (__int64)&v7;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v4, &v8);
  if ( !MarkDiagTrackActive() )
  {
    v7 = 183;
    goto LABEL_15;
  }
  *(_WORD *)((char *)&dword_18024C5C4 + 3) = 257;
  v0 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(&gs_lifetimeManager, 0);
  v7 = v0;
  if ( v0 < 0 )
  {
    v1 = 884LL;
LABEL_12:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v0);
    goto LABEL_15;
  }
  *(_WORD *)((char *)&dword_18024C5C4 + 1) = 1;
  v2 = (_Mtx_t)&g_shutdownMutex;
  v3 = 0;
  v8 = 3LL;
  if ( (unsigned __int8)std::unique_lock<std::timed_mutex>::try_lock_for<__int64,std::ratio<1,1>>((__int64)&v2) )
  {
    v0 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v7 = v0;
  }
  else
  {
    Microsoft::Diagnostics::Utils::Os::FailFast(0xC00000DB, 0LL, retaddr);
    v0 = v7;
  }
  if ( v3 )
  {
    std::timed_mutex::unlock(v2);
    v0 = v7;
  }
  if ( v0 < 0 )
  {
    v1 = 906LL;
    goto LABEL_12;
  }
  if ( BYTE1(dword_18024C5C8) )
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"UploadEtlSucceeded",
      1,
      0);
LABEL_15:
  if ( v5 )
  {
    v5 = 0;
    lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator()(&v4);
  }
}
