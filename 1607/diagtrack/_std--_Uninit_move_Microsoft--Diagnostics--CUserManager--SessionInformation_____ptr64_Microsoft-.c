/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation__Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch$0 @ 0x18005BADB
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004B97C (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation__Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy((_QWORD *)(i + 8));
  throw;
}
