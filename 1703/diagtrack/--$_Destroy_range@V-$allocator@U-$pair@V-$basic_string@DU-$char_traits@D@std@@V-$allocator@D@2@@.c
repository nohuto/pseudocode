/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@@Z @ 0x180108EDC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$5 @ 0x180092CCD (_std--_Uninitialized_move_al_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__.c)
 *     _std::_Uninitialized_default_fill_n1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$6 @ 0x1800934AE (_std--_Uninitialized_default_fill_n1_std--pair_std--basic_string_char_std--char_traits_char__std.c)
 *     _std::_Uninitialized_move_al_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch$5 @ 0x1800939A4 (_std--_Uninitialized_move_al_unchecked1_std--pair_std--basic_string_char_std--char__ea_1800939A4.c)
 *     _std::_Uninitialized_copy_al_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$5 @ 0x1800DDE0A (_std--_Uninitialized_copy_al_unchecked1_std--pair_std--basic_string_char_std--char__ea_1800DDE0A.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<std::string,unsigned long>>,std::pair<std::string,unsigned long> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::string::_Tidy_deallocate_only(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
