/*
 * XREFs of ?_IdentityEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18011D070
 * Callers:
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18011B5BC (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18011DC84 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1)
{
  unsigned __int16 v2; // cx
  int v3; // edx
  __int64 v4; // r8
  unsigned __int64 v5; // r8

  if ( (*(_DWORD *)(a1 + 128) & 0x400000) == 0
    || (unsigned __int8)std::ctype<unsigned short>::is(
                          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL),
                          263LL,
                          *(unsigned __int16 *)(a1 + 120))
    || (v2 = *(_WORD *)(a1 + 120), v2 == 95) )
  {
    v3 = *(_DWORD *)(a1 + 128);
    if ( (v3 & 0x400000) != 0
      || ((v2 = *(_WORD *)(a1 + 120), (unsigned __int16)(v2 - 36) > 0x3Au)
       || (v4 = 0x580000000000441LL, !_bittest64(&v4, (unsigned __int16)(v2 - 36))))
      && v2 != 124 )
    {
      if ( (v3 & 0x800000) == 0
        || (v2 = *(_WORD *)(a1 + 120), v2 != 123)
        && (v2 > 0x3Fu || (v5 = 0x80000B0000000000uLL, !_bittest64((const __int64 *)&v5, v2)))
        && v2 != 125 )
      {
        if ( (v3 & 0x1000000) == 0 )
          return 0;
        v2 = *(_WORD *)(a1 + 120);
        if ( v2 != 34 && v2 != 47 )
          return 0;
      }
    }
  }
  *(_DWORD *)(a1 + 116) = v2;
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  return 1;
}
