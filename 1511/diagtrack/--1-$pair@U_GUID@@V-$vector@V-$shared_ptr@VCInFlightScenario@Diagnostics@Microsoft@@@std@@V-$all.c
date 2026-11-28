/*
 * XREFs of ??1?$pair@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800D2AF8
 * Callers:
 *     _std::map__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______LessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario___________::operator[]_::_1_::dtor$1 @ 0x18009547E (_std--map__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenar_ea_18009547E.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C32C (-_Destroy@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 */

void __fastcall std::pair<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>::~pair<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>(
        __int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::_Destroy(a1, v1, *(_QWORD *)(a1 + 24));
    operator delete(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
