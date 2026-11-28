/*
 * XREFs of ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800A1C40
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800D3AA8 (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
        _QWORD *a1)
{
  GUID *v2; // rdi

  v2 = (GUID *)operator new(0xC0uLL);
  *(_DWORD *)v2->Data4 = 1;
  *(_DWORD *)&v2->Data4[4] = 1;
  *(_QWORD *)&v2->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  if ( v2 != (GUID *)-16LL )
    Microsoft::Diagnostics::ScenarioInst::ScenarioInst(v2 + 1);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, &v2[1]);
  return a1;
}
