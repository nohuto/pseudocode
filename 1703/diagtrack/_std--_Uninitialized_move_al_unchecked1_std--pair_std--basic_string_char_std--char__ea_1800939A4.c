/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch$5 @ 0x1800939A4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@@Z @ 0x180108EDC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned long>>,std::pair<std::string,unsigned long> *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
