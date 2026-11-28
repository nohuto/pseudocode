/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800DB99C
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180168950 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v8; // bl
  const struct _GUID *v9; // rax
  bool v10; // r9

  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 72LL))(*a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) == 1 )
  {
    v6 = *(_QWORD *)(*a2 + 496) - *(_QWORD *)a3;
    if ( !v6 )
      v6 = *(_QWORD *)(*a2 + 504) - *(_QWORD *)(a3 + 8);
    if ( v6 )
      return 0;
  }
  v8 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 48) + 16LL))(*(_QWORD *)(a3 + 48));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(xmmword_18026EB38, v9, v8, v10);
  return v8;
}
