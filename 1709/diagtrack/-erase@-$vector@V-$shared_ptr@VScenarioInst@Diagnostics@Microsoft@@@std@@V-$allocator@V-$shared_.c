/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DC8F0
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800D86A8 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbp
  __int64 *i; // rdi
  std::_Ref_count_base *v8; // rcx
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  for ( i = (__int64 *)(a3 + 16); i != v3; i += 2 )
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(i - 2, i);
  v8 = *(std::_Ref_count_base **)(*(_QWORD *)(a1 + 8) - 8LL);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
