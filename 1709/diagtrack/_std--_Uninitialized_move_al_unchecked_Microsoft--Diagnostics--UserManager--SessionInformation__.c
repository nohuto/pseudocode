/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation____::_1_::catch$46 @ 0x18006EAAD
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180062498 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@PEAU.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation____::_1_::catch_46(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>,Microsoft::Diagnostics::UserManager::SessionInformation *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
