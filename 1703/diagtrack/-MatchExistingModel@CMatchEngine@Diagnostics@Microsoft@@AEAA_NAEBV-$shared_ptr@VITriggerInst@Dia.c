/*
 * XREFs of ?MatchExistingModel@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVCScenarioInst@23@@Z @ 0x18011A170
 * Callers:
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x1800E1044 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 */

char __fastcall Microsoft::Diagnostics::CMatchEngine::MatchExistingModel(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  char v8; // bl
  const struct _GUID *v9; // rax

  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 176LL))(*a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) == 1 )
  {
    v6 = *(_QWORD *)(*a2 + 544) - *(_QWORD *)a3;
    if ( !v6 )
      v6 = *(_QWORD *)(*a2 + 552) - *(_QWORD *)(a3 + 8);
    if ( v6 )
      return 0;
  }
  v8 = Microsoft::Diagnostics::CScenarioInst::ApplyTrigger(a3, a2);
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 48) + 16LL))(*(_QWORD *)(a3 + 48));
  Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger(xmmword_18024C568, v9, v8);
  return v8;
}
