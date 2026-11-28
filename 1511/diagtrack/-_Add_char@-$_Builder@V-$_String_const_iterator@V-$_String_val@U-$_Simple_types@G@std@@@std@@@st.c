/*
 * XREFs of ?_Add_char@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x18007537C
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180075110 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_Add_rep@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXHH_N@Z @ 0x180075448 (-_Add_rep@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180109C74 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Add_str_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180074E34 (-_Add_str_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18010B59C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v5; // ax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_str_node(a1);
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a2);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x800) == 0 )
      return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(a1 + 8) + 32LL, a2);
    v5 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 24), a2);
  }
  a2 = v5;
  return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(a1 + 8) + 32LL, a2);
}
