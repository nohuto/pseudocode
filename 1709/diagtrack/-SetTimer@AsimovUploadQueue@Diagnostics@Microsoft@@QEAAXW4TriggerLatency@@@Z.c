/*
 * XREFs of ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180051AE4
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003BD98 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::AsimovUploadQueue::SetTimer()
{
  return Microsoft::Diagnostics::SystemStateManager::SetTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                              + 1));
}
