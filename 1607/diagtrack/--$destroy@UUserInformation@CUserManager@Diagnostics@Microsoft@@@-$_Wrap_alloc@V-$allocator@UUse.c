/*
 * XREFs of ??$destroy@UUserInformation@CUserManager@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18009386C
 * Callers:
 *     _std::_Uninit_move_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_Microsoft::Diagnostics::CUserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::CUserManager::UserInformation__Microsoft::Diagnostics::CUserManager::UserInformation__::_1_::catch$0 @ 0x18005BB42 (_std--_Uninit_move_Microsoft--Diagnostics--CUserManager--UserInformation_____ptr64_Microsoft--Di.c)
 *     _std::_Uninit_move_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____::_1_::catch$0 @ 0x18007FB52 (_std--_Uninit_move_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned_short__.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAXPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@0@Z @ 0x18008155C (-_Destroy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 *     ?_Destroy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800973A0 (-_Destroy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>::destroy<Microsoft::Diagnostics::CUserManager::UserInformation>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy((_QWORD *)(a2 + 40), 1, 0LL);
  return std::wstring::_Tidy((_QWORD *)(a2 + 8), 1, 0LL);
}
