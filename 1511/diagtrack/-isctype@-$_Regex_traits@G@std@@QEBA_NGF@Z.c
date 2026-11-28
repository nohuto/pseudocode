/*
 * XREFs of ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180088970
 * Callers:
 *     ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@FAEBV?$regex_traits@G@2@@Z @ 0x180109908 (-_Add_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x18010A068 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010A108 (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18010A5A8 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_IdentityEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010AD30 (-_IdentityEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180030D58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?is@?$ctype@G@std@@QEBA_NFG@Z @ 0x1800889DC (-is@-$ctype@G@std@@QEBA_NFG@Z.c)
 */

char __fastcall std::_Regex_traits<unsigned short>::isctype(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 v5; // rax
  __int64 v7; // rax
  char v8; // al
  char v9; // cl

  if ( a3 == 0xFFFF )
  {
    if ( a2 == 95 )
      return 1;
    v7 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    v8 = std::ctype<unsigned short>::is(v7, 263LL, a2);
    v9 = 0;
    if ( v8 )
      return 1;
    return v9;
  }
  else
  {
    v5 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    return std::ctype<unsigned short>::is(v5, a3, a2);
  }
}
