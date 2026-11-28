/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____::_1_::catch$0 @ 0x18009618C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref(i);
  throw;
}
