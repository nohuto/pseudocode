/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800CA7DC
 * Callers:
 *     _Microsoft::Diagnostics::CMatchEngine::CMatchEngine_::_1_::dtor$3 @ 0x18008C5D8 (_Microsoft--Diagnostics--CMatchEngine--CMatchEngine_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x18008F9FD (_Microsoft--Diagnostics--CScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$11 @ 0x1800907EA (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x1800908C2 (_Microsoft--Diagnostics--CETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentManager::CAgentManager_::_1_::dtor$7 @ 0x1800FFB3F (_Microsoft--Diagnostics--CAgentManager--CAgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAgentTransport::SendAgentMessage_::_1_::dtor$0 @ 0x18010497B (_Microsoft--Diagnostics--CAgentTransport--SendAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DoCaptureState_::_1_::dtor$0 @ 0x18010BC85 (_Microsoft--Diagnostics--CScenarioManager--DoCaptureState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::GetAllKnownScenarioIds_::_1_::dtor$1 @ 0x18011F08B (_Microsoft--Diagnostics--CScenarioStorageXmlFile--GetAllKnownScenarioIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace_::_1_::dtor$0 @ 0x18014E24A (_Microsoft--Diagnostics--CMiniSlot--GetRandomWeightedMiniTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::SendEventToHost_::_1_::dtor$0 @ 0x18015BDD0 (_Microsoft--Diagnostics--CAgentETWConsumer--SendEventToHost_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x18015CE69 (_Microsoft--Diagnostics--CAgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$2 @ 0x18017272D (_Microsoft--Diagnostics--CEventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_ea_18017272D.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$2 @ 0x180175ACB (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_180175ACB.c)
 *     ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180175FC0 (--1-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 *     ??1?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAA@XZ @ 0x1801760D8 (--1-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3@@s.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 4, 0x10uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
