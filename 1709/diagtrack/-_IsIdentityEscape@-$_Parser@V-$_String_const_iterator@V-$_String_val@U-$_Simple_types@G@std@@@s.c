/*
 * XREFs of ?_IsIdentityEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEBA_NXZ @ 0x18018DD58
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18018C1DC (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18018C340 (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(
        __int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax
  unsigned int v4; // edx

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (v1 & 0x400000) != 0 )
    return v2 != 68 && v2 != 83 && v2 != 87 && (v2 <= 0x62 || v2 > 0x64 && v2 != 115 && v2 != 119);
  if ( v2 > 0x2F )
  {
    if ( v2 == 63 )
      goto LABEL_29;
    if ( v2 > 0x5A )
    {
      if ( v2 <= 0x5C || v2 == 94 )
        return 1;
      switch ( v2 )
      {
        case '{':
          goto LABEL_29;
        case '|':
          return 1;
        case '}':
LABEL_29:
          v4 = v1 >> 23;
          return v4 & 1;
      }
    }
    return 0;
  }
  if ( v2 != 47 && v2 != 34 )
  {
    if ( v2 == 36 )
      return 1;
    if ( v2 > 0x27 )
    {
      if ( v2 > 0x29 )
      {
        if ( v2 == 42 )
          return 1;
        if ( v2 != 43 )
          return v2 == 46;
      }
      goto LABEL_29;
    }
    return 0;
  }
  v4 = HIBYTE(v1);
  return v4 & 1;
}
