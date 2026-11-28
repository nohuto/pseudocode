/*
 * XREFs of ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x18011C3E0
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18011B47C (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18011BD94 (-_DecimalDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z @ 0x18011CF44 (-_HexDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011DC44 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?value@?$regex_traits@G@std@@QEBAHGH@Z @ 0x18011F478 (-value@-$regex_traits@G@std@@QEBAHGH@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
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
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  }
  return i;
}
