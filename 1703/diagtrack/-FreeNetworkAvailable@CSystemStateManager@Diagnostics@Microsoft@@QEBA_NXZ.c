/*
 * XREFs of ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C
 * Callers:
 *     _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04 (_lambda_c74dfbdf79ef3b13b38afab956495991_--operator().c)
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968 (-GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@2.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800F6CA4 (-DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  return *((_BYTE *)this + 189) || *((_DWORD *)this + 274) == 2 || *((_BYTE *)this + 186) != 0;
}
