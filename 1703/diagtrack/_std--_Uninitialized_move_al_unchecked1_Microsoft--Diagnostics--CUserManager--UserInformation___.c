/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::UserInformation____::_1_::catch$5 @ 0x180094561
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E28C0 (--$_Destroy_range@V-$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUUs.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::UserInformation____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
