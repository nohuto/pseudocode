/*
 * XREFs of ??1?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800B76BC
 * Callers:
 *     _std::map__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______LessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario___________::operator[]_::_1_::dtor$0 @ 0x180095472 (_std--map__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenario__std--allo.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C32C (-_Destroy@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>(
        __int64 *a1)
{
  if ( *a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::_Destroy((__int64)a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
