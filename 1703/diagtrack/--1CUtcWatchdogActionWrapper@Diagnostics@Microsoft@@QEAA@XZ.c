/*
 * XREFs of ??1CUtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD234
 * Callers:
 *     UtcApi_ClearTimerConfiguration$dtor$0 @ 0x18015F119 (UtcApi_ClearTimerConfiguration$dtor$0.c)
 *     UtcApi_DownloadLatestSettings$dtor$0 @ 0x18015F1D7 (UtcApi_DownloadLatestSettings$dtor$0.c)
 *     UtcApi_DownloadLatestSettingsForNamespace$dtor$0 @ 0x18015F2BF (UtcApi_DownloadLatestSettingsForNamespace$dtor$0.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync$dtor$0 @ 0x18015F39F (UtcApi_DownloadLatestSettingsForNamespaceAsync$dtor$0.c)
 *     UtcApi_EscalateScenario$dtor$0 @ 0x18015F4B9 (UtcApi_EscalateScenario$dtor$0.c)
 *     UtcApi_EscalateScenarioAsync$dtor$0 @ 0x18015F5D9 (UtcApi_EscalateScenarioAsync$dtor$0.c)
 *     UtcApi_ForceUpload$dtor$0 @ 0x18015F6A9 (UtcApi_ForceUpload$dtor$0.c)
 *     UtcApi_GetActiveScenarioList$dtor$0 @ 0x18015F769 (UtcApi_GetActiveScenarioList$dtor$0.c)
 *     UtcApi_GetActiveTraceRuntime$dtor$0 @ 0x18015F837 (UtcApi_GetActiveTraceRuntime$dtor$0.c)
 *     UtcApi_GetKnownTraceList$dtor$0 @ 0x18015F907 (UtcApi_GetKnownTraceList$dtor$0.c)
 *     UtcApi_GetNextScheduledFireTime$dtor$0 @ 0x18015F9D9 (UtcApi_GetNextScheduledFireTime$dtor$0.c)
 *     UtcApi_GetTimerConfiguration$dtor$0 @ 0x18015FAA9 (UtcApi_GetTimerConfiguration$dtor$0.c)
 *     UtcApi_IsEscalationRunning$dtor$0 @ 0x18015FB74 (UtcApi_IsEscalationRunning$dtor$0.c)
 *     UtcApi_IsScenarioActive$dtor$0 @ 0x18015FC44 (UtcApi_IsScenarioActive$dtor$0.c)
 *     UtcApi_IsTraceRunning$dtor$0 @ 0x18015FD34 (UtcApi_IsTraceRunning$dtor$0.c)
 *     UtcApi_ReloadSettings$dtor$0 @ 0x18015FDE3 (UtcApi_ReloadSettings$dtor$0.c)
 *     UtcApi_ResetUsageMetrics$dtor$0 @ 0x18015FE8C (UtcApi_ResetUsageMetrics$dtor$0.c)
 *     UtcApi_UpdateTimerConfiguration$dtor$0 @ 0x18015FF69 (UtcApi_UpdateTimerConfiguration$dtor$0.c)
 *     UtcTenantApi_ForceUpload$dtor$0 @ 0x180160044 (UtcTenantApi_ForceUpload$dtor$0.c)
 *     UtcTenantApi_RegisterTelemetryTenant$dtor$0 @ 0x180160173 (UtcTenantApi_RegisterTelemetryTenant$dtor$0.c)
 *     UtcTenantApi_UnregisterTelemetryTenant$dtor$0 @ 0x180160255 (UtcTenantApi_UnregisterTelemetryTenant$dtor$0.c)
 *     UtcTenantApi_UpdateDailyUploadQuota$dtor$0 @ 0x180160370 (UtcTenantApi_UpdateDailyUploadQuota$dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdogActionWrapper::~CUtcWatchdogActionWrapper(
        Microsoft::Diagnostics::CUtcWatchdogActionWrapper *this)
{
  Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
}
