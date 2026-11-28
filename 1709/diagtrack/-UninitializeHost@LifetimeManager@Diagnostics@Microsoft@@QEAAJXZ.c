/*
 * XREFs of ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180003F4C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051050 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800602C8 (-Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800648F4 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180069ADC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DCC0 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180070784 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009713C (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800972C4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0654 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800AAFB4 (-StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA14C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DE8D8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801307A0 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@PEBDV-.c)
 *     ?ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013FA0C (-ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167164 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016B3EC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeHost(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v4; // rcx
  Microsoft::Diagnostics::UtcApiManager *v5; // rcx
  int v6; // eax
  Microsoft::Diagnostics::UtcApiManager *v7; // rcx
  int v8; // eax
  Microsoft::Diagnostics::UserManager *v9; // rcx
  Microsoft::Diagnostics::ScenarioManager *v10; // rcx
  Microsoft::Diagnostics::AgentManager *v11; // rcx
  __int64 v12; // rcx
  char *v13; // rcx
  Microsoft::Diagnostics::TenantManager *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  Microsoft::Diagnostics::EscalationEngine *v18; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v19; // rcx
  __int64 **v20; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::UtcWatchdog *v25; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
  v2 = *((_QWORD *)this + 73);
  if ( v2 )
    SetEvent(*(HANDLE *)(v2 + 1096));
  v3 = *((_QWORD *)this + 106);
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(v3 + 200),
      0LL);
    Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
      *((Microsoft::Diagnostics::UtcWatchdog **)this + 106),
      0);
  }
  v4 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 96);
  if ( v4 )
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(v4);
  v5 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 95);
  if ( v5 )
    *((_BYTE *)v5 + 140) = 1;
  if ( *((_QWORD *)this + 98) )
  {
    v6 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v5, &unk_1801B4590);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        666LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v6);
    v8 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v7, &unk_1801B4650);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        667LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  v9 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 99);
  if ( v9 )
    Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v9);
  if ( *((_BYTE *)this + 870) )
  {
    v10 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 76);
    if ( v10 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v10);
  }
  v11 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 103);
  if ( v11 )
    Microsoft::Diagnostics::AgentManager::ShutdownConnections(v11);
  v12 = *((_QWORD *)this + 78);
  if ( v12 )
  {
    SetEvent(*(HANDLE *)(v12 + 424));
    v13 = (char *)*((_QWORD *)this + 79);
    if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(v13, 0xFFFFFFFF, 0x800705B4);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 79,
        0LL);
    }
    Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 78), (char *)this + 896);
  }
  v14 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 100);
  if ( v14 )
    Microsoft::Diagnostics::TenantManager::ShutdownConsumerThreads(v14);
  v15 = 0LL;
  if ( !*((_BYTE *)this + 869) )
    v15 = *(_QWORD *)this;
  v16 = *((_QWORD *)this + 74);
  if ( v16 )
  {
    *(_BYTE *)(v16 + 161) = 1;
    *(_QWORD *)(v16 + 168) = v15;
  }
  v17 = *((_QWORD *)this + 73);
  if ( v17 )
    Microsoft::Diagnostics::TpSerialWork::Close((struct _Mtx_internal_imp_t *)(v17 + 984));
  if ( (unsigned __int64)(*((_QWORD *)this + 75) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)this + 74) + 80LL));
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 75), 0xFFFFFFFF, 0x800705B4);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 75,
      0LL);
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 77) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)this + 76) + 16LL));
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 77), 0xFFFFFFFF, 0x800705B4);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 77,
      0LL);
  }
  v18 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 84);
  if ( v18 )
    Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v18);
  v19 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 88);
  if ( v19 )
    Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v19);
  v20 = (__int64 **)*((_QWORD *)this + 101);
  if ( v20 )
    Microsoft::Diagnostics::SchemaRequestManager::Save(v20);
  v21 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 97);
  if ( v21 )
    Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v21);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (char *)this + 856,
    0LL);
  v25 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 106);
  if ( v25 )
    Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v25);
  Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v22, v23, v24);
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
  return 0LL;
}
