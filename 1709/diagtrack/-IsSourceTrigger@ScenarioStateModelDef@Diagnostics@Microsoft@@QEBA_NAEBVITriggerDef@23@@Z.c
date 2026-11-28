/*
 * XREFs of ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800F7D68
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx

  v3 = *((_QWORD *)this + 22);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 16LL);
  while ( v4 != v5 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
    if ( v6
      && (*(unsigned __int8 (__fastcall **)(__int64, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)v6 + 16LL))(
           v6,
           a2) )
    {
      return 1;
    }
    v4 += 8LL;
  }
  return 0;
}
