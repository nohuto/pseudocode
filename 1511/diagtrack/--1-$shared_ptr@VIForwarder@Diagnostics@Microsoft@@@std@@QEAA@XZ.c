/*
 * XREFs of ??1?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800BFCB0
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x18008F777 (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$2.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::IForwarder__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$0 @ 0x180090CBA (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_180090CBA.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$4 @ 0x180090E28 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$11 @ 0x180090E64 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$11.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::IForwarder__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$0_0 @ 0x1800910B0 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800910B0.c)
 *     _std::map__GUID_std::shared_ptr_Microsoft::Diagnostics::IForwarder__LessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$0 @ 0x1800910F5 (_std--map__GUID_std--shared_ptr_Microsoft--Diagnostics--IForwarder__LessGuid_std--allocator_std-.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$14 @ 0x180092837 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::AddForwarder_::_1_::dtor$0 @ 0x1800931A3 (_Microsoft--Diagnostics--CTriggerBuffer--AddForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::AddProducer_::_1_::dtor$0 @ 0x1800931CD (_Microsoft--Diagnostics--CThrottleMonitor--AddProducer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$6 @ 0x18009388C (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::MoveProducersToWatchlist_::_1_::dtor$0 @ 0x1800C31CA (_Microsoft--Diagnostics--CThrottleMonitor--MoveProducersToWatchlist_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$1 @ 0x1800C35AC (_Microsoft--Diagnostics--CThrottleMonitor--ThrottleNoisiestProducerAtTriggerBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::ThrottleProducerAtEventStore_::_1_::dtor$0 @ 0x1800C38CD (_Microsoft--Diagnostics--CThrottleMonitor--ThrottleProducerAtEventStore_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::IForwarder>::~shared_ptr<Microsoft::Diagnostics::IForwarder>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  void *(__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(void *(__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v1);
    else
      v2((__int64)v1);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
