/*
 * XREFs of ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254
 * Callers:
 *     _lambda_059af6505962955f932cb8820f53a61a_::operator() @ 0x18000BA70 (_lambda_059af6505962955f932cb8820f53a61a_--operator().c)
 *     __lambda_059af6505962955f932cb8820f53a61a_::operator()_::_1_::dtor$0 @ 0x18000BBC0 (__lambda_059af6505962955f932cb8820f53a61a_--operator()_--_1_--dtor$0.c)
 *     _lambda_5a27089b2eba25882a6710c7923dd666_::operator() @ 0x18000BC00 (_lambda_5a27089b2eba25882a6710c7923dd666_--operator().c)
 *     __lambda_5a27089b2eba25882a6710c7923dd666_::operator()_::_1_::dtor$0 @ 0x18000BDB2 (__lambda_5a27089b2eba25882a6710c7923dd666_--operator()_--_1_--dtor$0.c)
 *     _lambda_790cd190808025c7091536120fda2d24_::operator() @ 0x18000BDF4 (_lambda_790cd190808025c7091536120fda2d24_--operator().c)
 *     __lambda_790cd190808025c7091536120fda2d24_::operator()_::_1_::dtor$0 @ 0x18000BF96 (__lambda_790cd190808025c7091536120fda2d24_--operator()_--_1_--dtor$0.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800A2F2C (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ClearTimerConfiguration_::_1_::dtor$0 @ 0x1800A30D9 (_Microsoft--Diagnostics--UtcApiManager--ClearTimerConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettings_::_1_::dtor$0 @ 0x1800A32BC (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespace_::_1_::dtor$0 @ 0x1800A33AB (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync_::_1_::dtor$0 @ 0x1800A349E (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$0 @ 0x1800A3CD9 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$0 @ 0x1800A3E79 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$1 @ 0x1800A61B5 (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$1.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800A61C4 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$1 @ 0x1800A648E (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$0 @ 0x1800A6F42 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$0.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800A6F8C (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800A7338 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime_::_1_::dtor$0 @ 0x1800A7498 (_Microsoft--Diagnostics--UtcApiManager--GetNextScheduledFireTime_--_1_--dtor$0.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800A7708 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURAT.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration_::_1_::dtor$0 @ 0x1800A78E1 (_Microsoft--Diagnostics--UtcApiManager--GetTimerConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$1 @ 0x1800A7D1C (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsScenarioActive_::_1_::dtor$1 @ 0x1800A825F (_Microsoft--Diagnostics--UtcApiManager--IsScenarioActive_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::dtor$0 @ 0x1800AAADE (_Microsoft--Diagnostics--UtcApiManager--StartCustomTrace_--_1_--dtor$0.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800AB170 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$1 @ 0x1800AB51F (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$2 @ 0x1800AB52B (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$2.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800AB538 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UpdateTimerConfiguration_::_1_::dtor$0 @ 0x1800AB717 (_Microsoft--Diagnostics--UtcApiManager--UpdateTimerConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::recursive_timed_mutex::unlock(*(_Mtx_t *)a1);
}
