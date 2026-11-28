/*
 * XREFs of ?IsSourceTrigger@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18012E498
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::CScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::CScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx

  v3 = *((_QWORD *)this + 6);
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
