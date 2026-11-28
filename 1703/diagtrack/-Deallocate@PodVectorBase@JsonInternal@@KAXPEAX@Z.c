/*
 * XREFs of ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14
 * Callers:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004B578 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800C8A54 (--1JsonBuilder@@QEAA@XZ.c)
 *     ??1JsonRenderer@@QEAA@XZ @ 0x1800CB5D4 (--1JsonRenderer@@QEAA@XZ.c)
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0 (-SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCAgentTr.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x180115BE8 (-WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ??1JsonEventReaderCEventInformation@@UEAA@XZ @ 0x180153F08 (--1JsonEventReaderCEventInformation@@UEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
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
