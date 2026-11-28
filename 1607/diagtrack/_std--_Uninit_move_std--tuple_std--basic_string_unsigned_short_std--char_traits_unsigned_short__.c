/*
 * XREFs of _std::_Uninit_move_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____::_1_::catch$0 @ 0x18007FB52
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??$destroy@UUserInformation@CUserManager@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18009386C (--$destroy@UUserInformation@CUserManager@Diagnostics@Microsoft@@@-$_Wrap_alloc@V-$allocator@UUse.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 72LL )
    std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>::destroy<Microsoft::Diagnostics::CUserManager::UserInformation>(
      a1,
      i);
  throw;
}
