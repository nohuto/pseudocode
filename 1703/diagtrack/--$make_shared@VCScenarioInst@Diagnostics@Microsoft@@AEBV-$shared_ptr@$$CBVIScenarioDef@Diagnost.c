/*
 * XREFs of ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F5F7C
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 *     ??0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801133DC (--0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(
        _QWORD *a1)
{
  GUID *v2; // rdi

  v2 = (GUID *)operator new(0xA8uLL);
  *(_DWORD *)v2->Data4 = 1;
  *(_DWORD *)&v2->Data4[4] = 1;
  *(_QWORD *)&v2->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioInst>::`vftable';
  if ( v2 != (GUID *)-16LL )
    Microsoft::Diagnostics::CScenarioInst::CScenarioInst(v2 + 1);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(a1, &v2[1], v2);
  return a1;
}
