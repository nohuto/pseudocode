/*
 * XREFs of ??1?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C01C0
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$8 @ 0x180094BB5 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches_::_1_::dtor$2 @ 0x180094C82 (_Microsoft--Diagnostics--CMatchEngine--ProcessEventMatches_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario_::_1_::dtor$1 @ 0x180095424 (_Microsoft--Diagnostics--CMatchEngine--GenerateNewInFlightScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario_::_1_::dtor$1 @ 0x1800955AD (_Microsoft--Diagnostics--CInFlightScenario--CInFlightScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario_::_1_::dtor$4 @ 0x1800955CD (_Microsoft--Diagnostics--CInFlightScenario--CInFlightScenario_--_1_--dtor$4.c)
 *     _std::make_shared_Microsoft::Diagnostics::CScenarioStateModel__::_1_::dtor$1 @ 0x1800980EA (_std--make_shared_Microsoft--Diagnostics--CScenarioStateModel__--_1_--dtor$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::~shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  void (__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(void (__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy((__int64)v1);
    else
      v2((__int64)v1);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
