/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation____::_1_::catch$46 @ 0x180094585
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E288C (--$_Destroy_range@V-$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEA.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation____::_1_::catch_46(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
