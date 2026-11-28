/*
 * XREFs of ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAHHH@Z @ 0x180179AE8
 * Callers:
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180178C70 (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_DecimalDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x1801794DC (-_DecimalDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_HexDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXH@Z @ 0x18017A5FC (-_HexDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18017B190 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?value@?$regex_traits@G@std@@QEBAHGH@Z @ 0x18017C180 (-value@-$regex_traits@G@std@@QEBAHGH@Z.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int i; // ebx
  int v6; // eax

  *(_DWORD *)(a1 + 116) = 0;
  for ( i = a3; i; --i )
  {
    v6 = std::regex_traits<unsigned short>::value(a1, *(unsigned __int16 *)(a1 + 120), a2);
    if ( v6 == -1 )
      break;
    *(_DWORD *)(a1 + 116) = v6 + *(_DWORD *)(a1 + 116) * a2;
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  }
  return i;
}
