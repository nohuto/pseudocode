/*
 * XREFs of ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAHHH@Z @ 0x18010A754
 * Callers:
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010A108 (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_DecimalDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010A4A8 (-_DecimalDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_HexDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXH@Z @ 0x18010AD04 (-_HexDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // ax
  int v8; // ecx

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    while ( 1 )
    {
      v6 = *(_WORD *)(a1 + 120);
      v7 = v6 - 48;
      if ( v4 == 8 )
      {
        if ( v7 <= 7u )
        {
LABEL_10:
          v8 = v6 - 48;
          goto LABEL_12;
        }
      }
      else
      {
        if ( v7 <= 9u )
          goto LABEL_10;
        if ( v4 == 16 )
        {
          if ( (unsigned __int16)(v6 - 97) <= 5u )
          {
            v8 = v6 - 87;
            goto LABEL_12;
          }
          if ( (unsigned __int16)(v6 - 65) <= 5u )
          {
            v8 = v6 - 55;
            goto LABEL_12;
          }
        }
      }
      v8 = -1;
LABEL_12:
      if ( v8 != -1 )
      {
        *(_DWORD *)(a1 + 116) = v8 + *(_DWORD *)(a1 + 116) * v4;
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (_QWORD *)a1,
          a2,
          a3);
        if ( --v3 )
          continue;
      }
      return v3;
    }
  }
  return v3;
}
