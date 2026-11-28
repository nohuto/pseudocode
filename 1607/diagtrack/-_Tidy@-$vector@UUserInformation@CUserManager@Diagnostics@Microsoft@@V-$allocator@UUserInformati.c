/*
 * XREFs of ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004B97C
 * Callers:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18000AC70 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ??1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004B96C (--1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::_Uninit_move_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::CUserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::SessionInformation__Microsoft::Diagnostics::CUserManager::SessionInformation__::_1_::catch$0 @ 0x18005BADB (_std--_Uninit_move_Microsoft--Diagnostics--CUserManager--SessionInformation_____ptr64_Microsoft-.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x180097368 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 *     ??$swap@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXAEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800992FC (--$swap@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXAEAUSessionInformation@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800973A0 (-_Destroy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Destroy(a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 80LL, 0x50uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
