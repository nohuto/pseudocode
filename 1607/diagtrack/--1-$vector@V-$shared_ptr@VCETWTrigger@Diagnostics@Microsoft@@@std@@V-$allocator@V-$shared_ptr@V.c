/*
 * XREFs of ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C
 * Callers:
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003E66C (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x180054B3E (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$6 @ 0x180057EBB (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x18005895C (_Microsoft--Diagnostics--CScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$0 @ 0x18005A5DE (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$0.c)
 *     ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18007DAA4 (--1-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5C4 (--1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800ACCD8 (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0C58 (-OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$2 @ 0x1800BA1C2 (_Microsoft--Diagnostics--CScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches_::_1_::dtor$1 @ 0x1800C97EC (_Microsoft--Diagnostics--CMatchEngine--ProcessEventMatches_--_1_--dtor$1.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA998 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$10 @ 0x1800D2068 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$10.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2124 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction_____::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction______::_1_::catch$0 @ 0x1800DA191 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IAction__std--allocator_std--shared_ptr_Mic.c)
 *     _Microsoft::Diagnostics::CTraceSlot::AddTrace_::_1_::dtor$5 @ 0x1800F1803 (_Microsoft--Diagnostics--CTraceSlot--AddTrace_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x1800F21FE (_Microsoft--Diagnostics--CTraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FE15C (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
        __int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      a1,
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8));
    std::_Deallocate(*(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4, 0x10uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
