/*
 * XREFs of ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C
 * Callers:
 *     UtcApi_ClearTimerConfiguration @ 0x18015F0B0 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x18015F160 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x18015F220 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18015F300 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_EscalateScenario @ 0x18015F3E0 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenarioAsync @ 0x18015F500 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_ForceUpload @ 0x18015F620 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x18015F6F0 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x18015F7B0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetKnownTraceList @ 0x18015F880 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x18015F950 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetTimerConfiguration @ 0x18015FA20 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x18015FAF0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsScenarioActive @ 0x18015FBC0 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x18015FC90 (UtcApi_IsTraceRunning.c)
 *     UtcApi_ReloadSettings @ 0x18015FD80 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x18015FE30 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x18015FED0 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcTenantApi_ForceUpload @ 0x18015FFB0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180160090 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1801601C0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801602A0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x1800FCF7C (--$_Try_emplace@AEBK$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x1800FDD70 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(
        Microsoft::Diagnostics::CUtcWatchdog *this,
        DWORD a2)
{
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-28h] BYREF
  char v5; // [rsp+30h] [rbp-20h]
  _QWORD v6[3]; // [rsp+38h] [rbp-18h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp+10h] BYREF
  DWORD CurrentThreadId; // [rsp+68h] [rbp+18h] BYREF

  CurrentThreadId = a2;
  CurrentThreadId = GetCurrentThreadId();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::CUtcWatchdog *)((char *)this + 240));
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  UnbiasedTime += 3000000000LL;
  std::map<unsigned long,std::stack<unsigned __int64>>::_Try_emplace<unsigned long const &,>(
    (__int64 *)this + 40,
    (__int64)v6,
    &CurrentThreadId);
  std::deque<unsigned __int64>::push_back(v6[0] + 40LL, &UnbiasedTime);
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
