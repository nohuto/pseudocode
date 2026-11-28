/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180063994 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ??4?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007B750 (--4-$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007D194 (--_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C01C0 (--1-$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CScenarioStateModel::~CScenarioStateModel((Microsoft::Diagnostics::CScenarioStateModel *)(a1 + 16));
}
