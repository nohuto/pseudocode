/*
 * XREFs of ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844 (-VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180072B40 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077408 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D4E6C (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9E64 (-Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCPrivacyKeyManager@23@@Z @ 0x1800E27FC (--$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E9D40 (-ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800FA710 (-StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?VerifyPermanentThreadsHaveExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD608 (-VerifyPermanentThreadsHaveExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010E42C (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BFD8 (-FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@CTriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18015D5A0 (-ShutdownConsumerThreads@CTriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@PEBDV.c)
 *     ?ShutdownConsumerThreads@CTenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160E1C (-ShutdownConsumerThreads@CTenantManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeHost(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  __int64 v2; // rcx
  Microsoft::Diagnostics::CUsageAnalyzer *v3; // rcx
  Microsoft::Diagnostics::CUtcApiManager *v4; // rcx
  int v5; // eax
  Microsoft::Diagnostics::CUtcApiManager *v6; // rcx
  int v7; // eax
  Microsoft::Diagnostics::CUserManager *v8; // rcx
  Microsoft::Diagnostics::CScenarioManager *v9; // rcx
  __int64 v10; // rcx
  char *v11; // rcx
  Microsoft::Diagnostics::CTenantManager *v12; // rcx
  __int64 v13; // rcx
  void *v14; // rdx
  __int64 v15; // rcx
  Microsoft::Diagnostics::CEscalationEngine *v16; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v17; // rcx
  __int64 **v18; // rcx
  Microsoft::Diagnostics::CUtcWatchdog *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
  v2 = *((_QWORD *)this + 100);
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(v2 + 24),
      0LL);
    Microsoft::Diagnostics::CUtcWatchdog::VerifyPermanentThreadsNotExited(
      *((Microsoft::Diagnostics::CUtcWatchdog **)this + 100),
      0);
  }
  v3 = (Microsoft::Diagnostics::CUsageAnalyzer *)*((_QWORD *)this + 91);
  if ( v3 )
    Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic(v3);
  v4 = (Microsoft::Diagnostics::CUtcApiManager *)*((_QWORD *)this + 90);
  if ( v4 )
    *((_BYTE *)v4 + 188) = 1;
  if ( *((_QWORD *)this + 92) )
  {
    v5 = Microsoft::Diagnostics::CUtcApiManager::StopRpcServer(v4, &unk_18019D360);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v5);
    v7 = Microsoft::Diagnostics::CUtcApiManager::StopRpcServer(v6, &unk_18019D3C0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v7);
  }
  v8 = (Microsoft::Diagnostics::CUserManager *)*((_QWORD *)this + 93);
  if ( v8 )
    Microsoft::Diagnostics::CUserManager::ClearAllCallbacks(v8);
  if ( *((_BYTE *)this + 822) )
  {
    v9 = (Microsoft::Diagnostics::CScenarioManager *)*((_QWORD *)this + 71);
    if ( v9 )
      Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(v9);
  }
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 97);
  v10 = *((_QWORD *)this + 73);
  if ( v10 )
  {
    SetEvent(*(HANDLE *)(v10 + 424));
    v11 = (char *)*((_QWORD *)this + 74);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      WaitForSingleObject(v11, 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 74,
        0LL);
    }
    Microsoft::Diagnostics::CTriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 73), (char *)this + 848);
  }
  v12 = (Microsoft::Diagnostics::CTenantManager *)*((_QWORD *)this + 94);
  if ( v12 )
    Microsoft::Diagnostics::CTenantManager::ShutdownConsumerThreads(v12);
  v13 = *((_QWORD *)this + 69);
  v14 = 0LL;
  if ( !*((_BYTE *)this + 821) )
    v14 = *(void **)this;
  if ( v13 )
  {
    *(_BYTE *)(v13 + 81) = 1;
    *(_QWORD *)(v13 + 88) = v14;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 70) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(**((HANDLE **)this + 69));
    WaitForSingleObject(*((HANDLE *)this + 70), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 70,
      0LL);
  }
  if ( *((_BYTE *)this + 821) )
  {
    v15 = *((_QWORD *)this + 83);
    if ( v15 )
    {
      *(_BYTE *)(v15 + 83) = 1;
      wil::details::SetEvent(*(wil::details **)(v15 + 88), v14);
    }
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)this + 71) + 16LL));
    WaitForSingleObject(*((HANDLE *)this + 72), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 72,
      0LL);
  }
  v16 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)this + 79);
  if ( v16 )
    Microsoft::Diagnostics::CEscalationEngine::FinishAllPendingWork(v16);
  v17 = (Microsoft::Diagnostics::CAsimovUploader *)*((_QWORD *)this + 83);
  if ( v17 )
    Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(v17, v14);
  v18 = (__int64 **)*((_QWORD *)this + 95);
  if ( v18 )
    Microsoft::Diagnostics::CSchemaRequestManager::Save(v18);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (void **)this + 101,
    0LL);
  v19 = (Microsoft::Diagnostics::CUtcWatchdog *)*((_QWORD *)this + 100);
  if ( v19 )
    Microsoft::Diagnostics::CUtcWatchdog::VerifyPermanentThreadsHaveExited(v19);
  Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(this);
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
  return 0LL;
}
