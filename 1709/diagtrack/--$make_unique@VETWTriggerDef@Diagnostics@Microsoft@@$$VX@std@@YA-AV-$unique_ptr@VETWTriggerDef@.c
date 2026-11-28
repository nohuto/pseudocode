/*
 * XREFs of ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18012C720
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x18012DD30 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180131F34 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,,void>(_QWORD *a1)
{
  Microsoft::Diagnostics::ETWTriggerDef *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x78uLL);
  *a1 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v3);
  return a1;
}
