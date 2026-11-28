/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation____::_1_::catch$43 @ 0x18006EB89
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800624CC (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@PEAUUse.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation____::_1_::catch_43(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>,Microsoft::Diagnostics::UserManager::UserInformation *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
