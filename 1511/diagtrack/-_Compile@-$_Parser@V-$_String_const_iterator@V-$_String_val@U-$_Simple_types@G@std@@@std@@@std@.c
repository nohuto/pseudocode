/*
 * XREFs of ?_Compile@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180074C74
 * Callers:
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180074AD4 (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180074D00 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_End_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x180074F4C (-_End_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Begin_capture_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x180074FDC (-_Begin_capture_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_New_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180075580 (-_New_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180089CB4 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Compile(
        __int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rsi
  __int64 result; // rax

  try
  {
    v2 = (__int64 *)(a1 + 64);
    v3 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Begin_capture_group(
           a1 + 64,
           0LL);
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      std::_Xregex_error(14LL);
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_End_group(
      v2,
      v3);
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
      v2,
      21LL);
    result = *v2;
    *(_DWORD *)(result + 32) = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(result + 40) = *(_DWORD *)(a1 + 24) + 1;
  }
  catch ( ... )
  {
    std::_Destroy_node(*(struct std::_Node_base **)(a1 + 64), 0LL);
    *(_QWORD *)(a1 + 64) = 0LL;
    throw;
  }
  return result;
}
