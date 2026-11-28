/*
 * XREFs of ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424
 * Callers:
 *     ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968 (-GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@2.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004B9A4 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800F6CA4 (-DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  if ( *((_BYTE *)this + 189) )
    return 1;
  else
    return *((_QWORD *)this + 25) & 1;
}
