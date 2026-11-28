/*
 * XREFs of _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$0 @ 0x180044EE8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18004EB1C (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rax

  v3 = *(_QWORD **)(a2 + 368);
  while ( 1 )
  {
    v4 = v3[4];
    if ( *(_QWORD *)(a2 + 384) >= v4 )
      break;
    if ( v4 )
    {
      std::pair<std::string,std::string>::~pair<std::string,std::string>(*(_QWORD *)(v3[1] + 8 * (v3[3] & (v3[2] - 1LL))));
      if ( v3[4]-- == 1LL )
        v3[3] = 0LL;
      else
        ++v3[3];
    }
  }
  throw;
}
