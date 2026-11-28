/*
 * XREFs of ?_Begin_assert_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x180109D98
 * Callers:
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAX_N@Z @ 0x18010A4D0 (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 * Callees:
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180075680 (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
        __int64 a1,
        char a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // r9
  __int64 v7; // r9

  v4 = operator new(0x28uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = (a2 != 0) + 10;
    v4[3] = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_QWORD *)v4 = &std::_Node_assert::`vftable';
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  try
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      *(_QWORD *)v6 = &std::_Node_endif::`vftable';
      v6[2] = 1;
      v6[3] = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
  }
  catch ( ... )
  {
    if ( v5 )
      (**(void (__fastcall ***)(__int64, __int64))v5)(v5, 1LL);
    throw;
  }
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
    a1,
    v5);
  *(_QWORD *)(v5 + 32) = v7;
  *(_QWORD *)(v7 + 24) = v5;
  *(_QWORD *)(a1 + 8) = v7;
  return v5;
}
