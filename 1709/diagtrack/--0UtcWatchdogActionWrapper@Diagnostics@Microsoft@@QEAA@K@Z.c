/*
 * XREFs of ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     UtcApi_ClearTimerConfiguration @ 0x18013CFF0 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x18013D0A0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x18013D160 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18013D240 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_EnableWERLocalReports @ 0x18013D320 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x18013D3D0 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x18013D4E0 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenarioAsync @ 0x18013D600 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x18013D740 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_ForceUpload @ 0x18013D860 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x18013D930 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x18013D9F0 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x18013DAB0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetCustomTraceList @ 0x18013DB80 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetKnownTraceList @ 0x18013DC40 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x18013DD10 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetTimerConfiguration @ 0x18013DDE0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x18013DEB0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x18013DF90 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x18013E070 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x18013E140 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x18013E230 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x18013E2E0 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x18013E390 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x18013E430 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x18013E4E0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SnapCustomTrace @ 0x18013E5D0 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x18013E680 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x18013E740 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x18013E7E0 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcTenantApi_ForceUpload @ 0x18013E8C0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18013E990 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18013EAC0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x18013EBA0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800968FC (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

Microsoft::Diagnostics::UtcWatchdogActionWrapper *__fastcall Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
        Microsoft::Diagnostics::UtcWatchdogActionWrapper *this,
        unsigned int a2)
{
  *(_BYTE *)this = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB88, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin(xmmword_18026EB88, a2);
    *(_BYTE *)this = 1;
  }
  return this;
}
