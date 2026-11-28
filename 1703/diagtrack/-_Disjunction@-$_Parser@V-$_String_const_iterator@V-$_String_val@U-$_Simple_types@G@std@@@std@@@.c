/*
 * XREFs of ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180179670
 * Callers:
 *     ?_Compile@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1801793F4 (-_Compile@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAX_N@Z @ 0x1801797DC (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180179898 (-_Do_capture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 *     ?_Do_noncapture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180179FD8 (-_Do_noncapture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180177D60 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_Begin_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1801782FC (-_Begin_if@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18017A378 (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x18017B108 (-_New_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18017B190 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(
        __int64 a1)
{
  __int64 v1; // r14
  _DWORD *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 v9; // rax
  _DWORD *v11; // [rsp+40h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 72);
  LOBYTE(v3) = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Alternative(a1);
  if ( !(_BYTE)v3 )
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return (char)v3;
    v4 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
           a1 + 64,
           8LL);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v4);
  }
  v3 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_if(a1 + 64, v1);
  v5 = v3;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( !std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Alternative(a1) )
    {
      v6 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
             a1 + 64,
             8LL);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v6);
    }
    v7 = *(_QWORD *)(v1 + 16);
    v8 = *((_QWORD *)v5 + 2);
    *((_QWORD *)v5 + 2) = 0LL;
    v9 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v5;
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)(v9 + 16) = v5;
    while ( *(_QWORD *)(v7 + 40) )
      v7 = *(_QWORD *)(v7 + 40);
    v11 = operator new(0x30uLL);
    v11[3] = 0;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    v11[2] = 16;
    *(_QWORD *)v11 = &std::_Node_if::`vftable';
    *((_QWORD *)v11 + 4) = v5;
    *(_QWORD *)(v7 + 40) = v11;
    *((_QWORD *)v11 + 2) = v8;
    v3 = *(_DWORD **)(v7 + 40);
    *(_QWORD *)(v8 + 24) = v3;
  }
  return (char)v3;
}
