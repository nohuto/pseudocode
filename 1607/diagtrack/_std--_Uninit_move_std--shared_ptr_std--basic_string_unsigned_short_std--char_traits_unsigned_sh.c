/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____::_1_::catch$0 @ 0x180053E68
 * Callers:
 *     <none>
 * Callees:
 *     ??$destroy@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800057DC (--$destroy@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    std::_Wrap_alloc<std::allocator<std::shared_ptr<std::wstring const>>>::destroy<std::shared_ptr<std::wstring const>>(
      a1,
      i);
  throw;
}
