/*
 * XREFs of ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800C7090
 * Callers:
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C70B8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800C6E78 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnost.c)
 */

__int64 __fastcall std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
        __int64 *a1,
        const void *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::_Try_emplace<_GUID const &,>(
    a1,
    (__int64)v3,
    a2);
  return v3[0] + 48LL;
}
