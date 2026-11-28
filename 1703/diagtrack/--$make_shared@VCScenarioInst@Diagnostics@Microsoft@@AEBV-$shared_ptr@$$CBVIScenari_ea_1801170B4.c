/*
 * XREFs of ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801170B4
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001FA50 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 *     ??0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801133DC (--0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        _QWORD *a1,
        __int64 a2)
{
  GUID *v4; // rdi

  v4 = (GUID *)operator new(0xA8uLL);
  *(_DWORD *)v4->Data4 = 1;
  *(_DWORD *)&v4->Data4[4] = 1;
  *(_QWORD *)&v4->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioInst>::`vftable';
  if ( v4 != (GUID *)-16LL )
    Microsoft::Diagnostics::CScenarioInst::CScenarioInst(v4 + 1, a2, &GUID_NULL);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(a1, (__int64)&v4[1], (__int64)v4);
  return a1;
}
