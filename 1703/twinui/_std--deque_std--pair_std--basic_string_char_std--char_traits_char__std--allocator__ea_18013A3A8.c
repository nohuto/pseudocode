/*
 * XREFs of _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$17 @ 0x18013A3A8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?pop_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1804DC840 (-pop_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 */

void __fastcall __noreturn std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch_17(
        __int64 a1,
        __int64 a2)
{
  std::deque<std::pair<std::string,std::string >> *v2; // rbx
  unsigned __int64 v3; // rdi

  v2 = *(std::deque<std::pair<std::string,std::string >> **)(a2 + 320);
  v3 = *(_QWORD *)(a2 + 336);
  while ( v3 < v2->_Mysize )
    std::deque<std::pair<std::string,std::string>>::pop_front(v2);
  throw;
}
