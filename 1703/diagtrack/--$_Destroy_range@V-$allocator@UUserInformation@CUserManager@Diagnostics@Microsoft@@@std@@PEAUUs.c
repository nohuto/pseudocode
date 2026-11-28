/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E28C0
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::UserInformation____::_1_::catch$5 @ 0x180094561 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CUserManager--UserInformation___.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 8;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3 + 32);
      std::wstring::_Tidy_deallocate_only(v3);
      v3 += 80LL;
      result = v3 - 8;
    }
    while ( v3 - 8 != a2 );
  }
  return result;
}
