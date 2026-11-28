/*
 * XREFs of ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18018919C
 * Callers:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180062EEC (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063054 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$7 @ 0x18009F605 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentManager::_AgentManager_::_1_::dtor$7 @ 0x18009F8D3 (_Microsoft--Diagnostics--AgentManager--_AgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentTransport::SendAgentMessage_::_1_::dtor$0 @ 0x1800AEBA7 (_Microsoft--Diagnostics--AgentTransport--SendAgentMessage_--_1_--dtor$0.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800C4860 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace_::_1_::dtor$0 @ 0x180118887 (_Microsoft--Diagnostics--MiniSlot--GetRandomWeightedMiniTrace_--_1_--dtor$0.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180127890 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _std::vector__GUID_std::allocator__GUID___::vector__GUID_std::allocator__GUID____::_1_::catch$66 @ 0x180128AD0 (_std--vector__GUID_std--allocator__GUID___--vector__GUID_std--allocator__GUID____--_1_--catch$66.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180129DDC (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::SendEventToHost_::_1_::dtor$0 @ 0x18012F8F0 (_Microsoft--Diagnostics--AgentETWConsumer--SendEventToHost_--_1_--dtor$0.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FC90 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C770 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$2 @ 0x180188ADB (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_180188ADB.c)
 *     _std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t____::_1_::catch$32 @ 0x180188F02 (_std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocat_ea_180188F02.c)
 *     ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180189084 (--1-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
        __int64 a1)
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
