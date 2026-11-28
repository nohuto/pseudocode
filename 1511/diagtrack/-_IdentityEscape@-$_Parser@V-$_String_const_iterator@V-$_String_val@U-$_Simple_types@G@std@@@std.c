/*
 * XREFs of ?_IdentityEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010AD30
 * Callers:
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010A108 (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180088970 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // cx

  if ( (*(_DWORD *)(a1 + 128) & 0x400000) == 0
    || std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 104), *(_WORD *)(a1 + 120), 0x107u)
    || (v5 = *(_WORD *)(a1 + 120), v5 == 95) )
  {
    v4 = *(unsigned int *)(a1 + 128);
    if ( (v4 & 0x400000) != 0
      || ((v5 = *(_WORD *)(a1 + 120), (unsigned __int16)(v5 - 36) > 0x3Au)
       || (a3 = 0x580000000000441LL, !_bittest64(&a3, (unsigned __int16)(v5 - 36))))
      && v5 != 124 )
    {
      if ( (v4 & 0x800000) == 0
        || (v5 = *(_WORD *)(a1 + 120), v5 != 123)
        && (v5 > 0x3Fu || (a3 = 0x80000B0000000000uLL, !_bittest64(&a3, v5)))
        && v5 != 125 )
      {
        if ( (v4 & 0x1000000) == 0 )
          return 0;
        v5 = *(_WORD *)(a1 + 120);
        if ( v5 != 34 && v5 != 47 )
          return 0;
      }
    }
  }
  *(_DWORD *)(a1 + 116) = v5;
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (_QWORD *)a1,
    v4,
    a3);
  return 1;
}
