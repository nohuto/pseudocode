/*
 * XREFs of ?pop_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1804DC840
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$17 @ 0x18013A3A8 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18013A3A8.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::pop_front(
        std::deque<std::pair<std::string,std::string >> *this)
{
  std::pair<std::string,std::string > *v2; // rbx

  if ( this->_Mysize )
  {
    v2 = this->_Map[this->_Myoff & (this->_Mapsize - 1)];
    std::string::_Tidy(&v2->second, 1, 0LL);
    std::string::_Tidy(&v2->first, 1, 0LL);
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
    else
      ++this->_Myoff;
  }
}
