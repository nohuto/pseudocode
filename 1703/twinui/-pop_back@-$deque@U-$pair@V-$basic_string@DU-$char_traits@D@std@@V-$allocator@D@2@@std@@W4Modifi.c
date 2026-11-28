/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXXZ @ 0x18002D61C
 * Callers:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18002D688 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__________::_1_::catch$9 @ 0x18013A6B4 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18013A6B4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::pop_back(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>> *this)
{
  unsigned __int64 Mysize; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *v3; // rdi

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    v3 = this->_Map[(this->_Mapsize - 1) & (Mysize + this->_Myoff - 1)];
    if ( v3->first._Myres >= 0x10 )
      operator delete(v3->first._Bx._Ptr);
    v3->first._Mysize = 0LL;
    v3->first._Myres = 15LL;
    v3->first._Bx._Buf[0] = 0;
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
  }
}
