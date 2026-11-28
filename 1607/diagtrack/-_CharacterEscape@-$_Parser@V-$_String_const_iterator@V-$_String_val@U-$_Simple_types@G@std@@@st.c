/*
 * XREFs of ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18011B5BC
 * Callers:
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18011AB5C (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_ClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18011B95C (-_ClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAHHH@Z @ 0x18011C444 (-_Do_digits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Do_ffn@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NG@Z @ 0x18011C750 (-_Do_ffn@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 *     ?_HexDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXH@Z @ 0x18011CF70 (-_HexDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18011DC84 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Xregex_error(2LL);
    __debugbreak();
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_13;
  }
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000) != 0 && *(_WORD *)(a1 + 120) == 97 )
  {
    *(_DWORD *)(a1 + 116) = 7;
LABEL_13:
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    goto LABEL_14;
  }
  if ( *(_WORD *)(a1 + 120) == 99 && (v2 & 0x40000) != 0 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                             259LL,
                             *(unsigned __int16 *)(v1 + 120)) )
    {
      std::_Xregex_error(2LL);
      __debugbreak();
    }
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 120) % 32;
    goto LABEL_13;
  }
  if ( *(_WORD *)(a1 + 120) == 120 && (v2 & 0x1000) != 0 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    v3 = 2LL;
LABEL_22:
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(
      v1,
      v3);
    goto LABEL_14;
  }
  if ( *(_WORD *)(a1 + 120) == 117 && (v2 & 0x800) != 0 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    v3 = 4LL;
    goto LABEL_22;
  }
  if ( (v2 & 0x2000) == 0
    || (unsigned int)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) == 3 )
  {
    return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(v1);
  }
  if ( !*(_DWORD *)(v1 + 116) )
  {
    std::_Xregex_error(2LL);
    __debugbreak();
  }
LABEL_14:
  if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
  {
    std::_Xregex_error(2LL);
    __debugbreak();
  }
  *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
  return 1;
}
