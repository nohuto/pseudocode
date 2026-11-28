/*
 * XREFs of ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424
 * Callers:
 *     ??1CUtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD234 (--1CUtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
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
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x1800FCF7C (--$_Try_emplace@AEBK$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  const char *v2; // r9
  __int64 v3; // rax
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-30h] BYREF
  char v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD CurrentThreadId; // [rsp+60h] [rbp+8h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CUtcWatchdog *)((char *)this + 240));
  std::map<unsigned long,std::stack<unsigned __int64>>::_Try_emplace<unsigned long const &,>(
    (__int64 *)this + 40,
    (__int64)v8,
    &CurrentThreadId);
  v3 = v8[0];
  if ( !*(_QWORD *)(v8[0] + 72LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      520LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v2);
    __debugbreak();
  }
  if ( (*(_QWORD *)(v8[0] + 72LL))-- == 1LL )
    *(_QWORD *)(v3 + 64) = 0LL;
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
