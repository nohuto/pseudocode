/*
 * XREFs of ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x18012DD50
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18012D17C (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18012D918 (-_DecimalDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z @ 0x18012EE98 (-_HexDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18013001C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // ax
  int v8; // ecx

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v6 = *(_WORD *)(a1 + 120);
      v7 = v6 - 48;
      if ( a2 == 8 )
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
        if ( a2 == 16 )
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
        *(_DWORD *)(a1 + 116) = v8 + *(_DWORD *)(a1 + 116) * a2;
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        if ( --v3 )
          continue;
      }
      return v3;
    }
  }
  return v3;
}
