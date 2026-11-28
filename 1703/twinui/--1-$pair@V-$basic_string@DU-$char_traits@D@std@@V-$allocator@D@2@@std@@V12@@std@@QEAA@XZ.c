/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18018A2A4
 * Callers:
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::push_back_::_1_::dtor$0 @ 0x18013A172 (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_18013A172.c)
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::operator()_char_[25]_char_[15]__::_1_::dtor$3 @ 0x18013A18A (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_18013A18A.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x18013A224 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_18013A224.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(
        std::pair<std::string,std::string > *this)
{
  std::string::_Tidy(&this->second, 1, 0LL);
  std::string::_Tidy(&this->first, 1, 0LL);
}
