/*
 * XREFs of ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180106BE0
 * Callers:
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800A6F8C (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$4 @ 0x1800A94FF (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$1 @ 0x1800C4F17 (_Microsoft--Diagnostics--ScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x1800C4FE4 (_Microsoft--Diagnostics--ScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x1800C54E7 (_Microsoft--Diagnostics--ScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$6 @ 0x1800D3C8C (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$38 @ 0x1800D85BD (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$38.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x1800D932F (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x1800DBF9A (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$0 @ 0x1800E2C1F (_Microsoft--Diagnostics--ScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::AddTrace_::_1_::dtor$2 @ 0x18010B5E7 (_Microsoft--Diagnostics--TraceSlot--AddTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x18010BD53 (_Microsoft--Diagnostics--TraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::RemoveAllNormalTraceProfiles_::_1_::dtor$0 @ 0x18010CCDE (_Microsoft--Diagnostics--TraceSlot--RemoveAllNormalTraceProfiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x18011513A (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$13 @ 0x18011FE6B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$13.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = (std::_Ref_count_base *)*((_QWORD *)v1 + 1);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4, 0x10uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
