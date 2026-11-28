/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@@Z @ 0x18016027C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch$24 @ 0x1800BF0DA (_std--_Uninitialized_move_al_unchecked_std--pair_std--basic_string_char_std--char_traits_char__s.c)
 *     _std::_Uninitialized_copy_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$5 @ 0x180163A7A (_std--_Uninitialized_copy_al_unchecked_std--pair_std--basic_string_char_std--char_t_ea_180163A7A.c)
 *     _std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$24 @ 0x180163B11 (_std--_Uninitialized_move_al_unchecked_std--pair_std--basic_string_char_std--char_t_ea_180163B11.c)
 *     _std::_Uninitialized_value_construct_n1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$6 @ 0x180163CBB (_std--_Uninitialized_value_construct_n1_std--pair_std--basic_string_char_std--char_traits_char__.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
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
      std::string::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
