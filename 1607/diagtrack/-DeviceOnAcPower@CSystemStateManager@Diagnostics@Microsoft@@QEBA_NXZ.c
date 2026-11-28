/*
 * XREFs of ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C
 * Callers:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18002AE2C (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800AB8F8 (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  if ( *((_BYTE *)this + 165) )
    return 1;
  else
    return *((_QWORD *)this + 21) & 1;
}
