/*
 * XREFs of ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800E6000
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::CUserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation___::emplace_Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch$363 @ 0x18009448D (_std--vector_Microsoft--Diagnostics--CUserManager--SessionInformation_std--allocator_Microsoft--.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v4 + 8);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
}
