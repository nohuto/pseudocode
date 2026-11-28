/*
 * XREFs of ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAX_N@Z @ 0x18018CEB0
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18018EE38 (-_Wrapped_disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 * Callees:
 *     ?_Begin_assert_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x18018B908 (-_Begin_assert_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018CD44 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18018DA4C (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  _DWORD *v3; // rdi
  __int64 result; // rax

  v3 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
         a1 + 64,
         a2);
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
  result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
             a1 + 64,
             v3);
  *(_QWORD *)(a1 + 72) = v3;
  return result;
}
