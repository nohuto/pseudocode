/*
 * XREFs of ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0
 * Callers:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0 (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 *     ?_Change_array@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_K1@Z @ 0x180071738 (-_Change_array@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USe.c)
 *     ??1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA974 (--1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E288C (--$_Destroy_range@V-$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEA.c)
 *     ??1?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E2EF4 (--1-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USessionInforma.c)
 *     ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3864 (--1CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800E6000 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)(v1 + 40));
      std::wstring::_Tidy_deallocate_only((__int64)(v1 + 8));
      v1 += 80;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 80LL, 0x50uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
