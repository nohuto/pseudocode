/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CUserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation___::emplace_Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch$363 @ 0x18009448D
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800E6000 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CUserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation___::emplace_Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch_363(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 48),
    *(_QWORD *)(a2 + 192));
  std::_Deallocate(*(char **)(a2 + 176), *(_QWORD *)(a2 + 56), 0x20uLL);
  throw;
}
