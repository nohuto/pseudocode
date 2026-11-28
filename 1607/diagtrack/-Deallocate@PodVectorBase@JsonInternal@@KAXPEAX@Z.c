/*
 * XREFs of ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180046ADC
 * Callers:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180023900 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CC70 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CE24 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1JsonRenderer@@QEAA@XZ @ 0x18007DE60 (--1JsonRenderer@@QEAA@XZ.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084830 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CSettingsJsonParser@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009ED64 (--1CSettingsJsonParser@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800C49B0 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ??1JsonEtwReader@@UEAA@XZ @ 0x18010BF54 (--1JsonEtwReader@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVectorBase::Deallocate(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
