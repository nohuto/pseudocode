/*
 * XREFs of ??$make_unique@VCScenarioStateModelInst@Diagnostics@Microsoft@@AEBVCScenarioStateModelDef@23@@std@@YA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@AEBVCScenarioStateModelDef@Diagnostics@Microsoft@@@Z @ 0x180113370
 * Callers:
 *     ?CreateInFlight@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180114248 (-CreateInFlight@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unique_ptr@VCScenarioStat.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVCScenarioStateModelDef@12@@Z @ 0x180111DEC (--0CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVCScenarioStateModelDef@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioStateModelInst **__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioStateModelInst,Microsoft::Diagnostics::CScenarioStateModelDef const &>(
        Microsoft::Diagnostics::CScenarioStateModelInst **a1,
        const struct Microsoft::Diagnostics::CScenarioStateModelDef *a2)
{
  Microsoft::Diagnostics::CScenarioStateModelInst *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CScenarioStateModelInst *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::CScenarioStateModelInst::CScenarioStateModelInst(v5, a2);
  return a1;
}
