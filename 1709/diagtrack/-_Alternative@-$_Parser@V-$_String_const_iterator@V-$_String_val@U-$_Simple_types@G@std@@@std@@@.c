/*
 * XREFs of ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18018B49C
 * Callers:
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018CD44 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x18018A978 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018B7B0 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_CharacterClass@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018C038 (-_CharacterClass@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std.c)
 *     ?_New_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x18018E46C (-_New_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018E4F4 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Quantifier@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018E638 (-_Quantifier@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Wrapped_disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18018EE38 (-_Wrapped_disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1)
{
  char result; // al
  int v3; // ecx
  __int64 v4; // rdx
  char v5; // di

  result = 0;
  v3 = *(_DWORD *)(a1 + 124);
  while ( v3 != -1 && v3 != 124 )
  {
    if ( v3 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
        return result;
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
      {
        std::_Xregex_error(5LL);
        __debugbreak();
      }
    }
    switch ( v3 )
    {
      case '.':
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
          a1 + 64,
          5LL);
        goto LABEL_8;
      case '\\':
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        if ( *(char *)(a1 + 128) < 0 )
        {
          if ( *(_WORD *)(a1 + 120) == 98 )
          {
            v4 = 4LL;
            goto LABEL_13;
          }
          if ( *(_WORD *)(a1 + 120) == 66 )
          {
            std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
              a1 + 64,
              4LL);
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
            goto LABEL_14;
          }
        }
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
        goto LABEL_37;
      case '[':
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
        if ( *(_DWORD *)(a1 + 124) != 93 )
        {
          std::_Xregex_error(4LL);
          __debugbreak();
        }
LABEL_8:
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
LABEL_37:
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
        goto LABEL_38;
      case '(':
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        v5 = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
        if ( *(_DWORD *)(a1 + 124) != 41 )
        {
          std::_Xregex_error(5LL);
          __debugbreak();
        }
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        break;
      case '^':
        v4 = 2LL;
LABEL_13:
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
          a1 + 64,
          v4);
LABEL_14:
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        goto LABEL_38;
      case '$':
        v4 = 3LL;
        goto LABEL_13;
      default:
        if ( (unsigned int)(v3 - 42) <= 1 || v3 == 63 || v3 == 123 )
        {
          std::_Xregex_error(10LL);
          JUMPOUT(0x18018B68CLL);
        }
        if ( v3 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Xregex_error(6LL);
          __debugbreak();
        }
        if ( v3 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Xregex_error(4LL);
          __debugbreak();
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
          a1 + 64,
          *(_WORD *)(a1 + 120));
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        v5 = 1;
        break;
    }
    if ( v5 )
      goto LABEL_37;
LABEL_38:
    v3 = *(_DWORD *)(a1 + 124);
    result = 1;
  }
  return result;
}
