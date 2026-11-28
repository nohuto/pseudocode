/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______::_1_::catch$6 @ 0x18009434E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@@Z @ 0x1800F51CC (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::shared_ptr<std::wstring const>>,std::shared_ptr<std::wstring const> *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
