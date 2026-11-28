/*
 * XREFs of ??1?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBDF8
 * Callers:
 *     _Microsoft::Diagnostics::CMatchEngine::CMatchEngine_::_1_::dtor$36 @ 0x18008C604 (_Microsoft--Diagnostics--CMatchEngine--CMatchEngine_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x18008C654 (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x18008C6A8 (_Microsoft--Diagnostics--CMatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x18008F8BC (_Microsoft--Diagnostics--CScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$1 @ 0x18008F8EE (_Microsoft--Diagnostics--CScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$10 @ 0x180090D81 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$0 @ 0x180094988 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$0.c)
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800F900C (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     _Microsoft::Diagnostics::CTraceSlot::AddTrace_::_1_::dtor$3 @ 0x180145C5D (_Microsoft--Diagnostics--CTraceSlot--AddTrace_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x1801462D8 (_Microsoft--Diagnostics--CTraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAotSlot::GetRandomAot_::_1_::dtor$1 @ 0x18014B696 (_Microsoft--Diagnostics--CAotSlot--GetRandomAot_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>(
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
