/*
 * XREFs of ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D58D0
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D3CE8 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x1800E8740 (wil--details--ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___--_ScopeExitFn__lambda_60a7.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        Microsoft::Diagnostics::ScenarioInst *this,
        void *a2)
{
  wil::details ***v2; // rbx
  wil::details ***v3; // rdi

  v2 = (wil::details ***)*((_QWORD *)this + 19);
  v3 = (wil::details ***)*((_QWORD *)this + 20);
  while ( v2 != v3 )
  {
    wil::details::SetEvent(**v2, a2);
    v2 += 2;
  }
}
