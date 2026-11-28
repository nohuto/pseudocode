/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x18004E874
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$1 @ 0x180044F90 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_180044F90.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18004EB1C (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::deque<std::pair<std::string,std::string>>::pop_back(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[4];
  if ( v2 )
  {
    result = std::pair<std::string,std::string>::~pair<std::string,std::string>(*(_QWORD *)(a1[1]
                                                                                          + 8
                                                                                          * ((a1[2] - 1LL) & (a1[3] - 1LL + v2))));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  return result;
}
