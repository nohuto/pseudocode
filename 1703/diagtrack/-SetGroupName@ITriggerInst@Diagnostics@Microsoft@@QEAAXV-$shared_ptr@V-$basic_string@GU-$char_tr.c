/*
 * XREFs of ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100 (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 *     ?PopulateTelemetryEventMessageData@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@@Z @ 0x1801556E8 (-PopulateTelemetryEventMessageData@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetr.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::SetGroupName(__int64 a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rdx
  std::_Ref_count_base *v6; // rcx

  v3 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v5 = *(std::_Ref_count_base **)(a1 + 152);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)(a1 + 144) = v3;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
