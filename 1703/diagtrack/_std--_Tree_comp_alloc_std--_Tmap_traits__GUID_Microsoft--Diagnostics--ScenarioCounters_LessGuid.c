/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tmap_traits__GUID_Microsoft::Diagnostics::ScenarioCounters_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCounters____0___::_Buynode__GUID_const_&___ptr64_Microsoft::Diagnostics::ScenarioCounters__::_1_::catch$30 @ 0x18011C40F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tmap_traits__GUID_Microsoft::Diagnostics::ScenarioCounters_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCounters____0___::_Buynode__GUID_const_____ptr64_Microsoft::Diagnostics::ScenarioCounters__::_1_::catch_30(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x60uLL);
  throw;
}
