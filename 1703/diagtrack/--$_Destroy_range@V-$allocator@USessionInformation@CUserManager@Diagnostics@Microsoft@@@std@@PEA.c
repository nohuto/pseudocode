/*
 * XREFs of ??$_Destroy_range@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E288C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation____::_1_::catch$46 @ 0x180094585 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CUserManager--SessionInformation.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v3 + 8);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
