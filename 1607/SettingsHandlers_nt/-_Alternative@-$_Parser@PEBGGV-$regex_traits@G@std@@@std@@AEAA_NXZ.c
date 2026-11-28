/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18012C8CC
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012DA18 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180018DD0 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x18012C1B0 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012CABC (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012D074 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x18012FFBC (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18013001C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18013005C (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180130A98 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1)
{
  char result; // al
  int v3; // ecx
  char v4; // di
  __int64 v5; // rdx

  result = 0;
  v3 = *(_DWORD *)(a1 + 124);
  v4 = 1;
  while ( v3 != -1 && v3 != 124 )
  {
    if ( v3 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
        return result;
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        std::_Xregex_error(5u);
    }
    switch ( v3 )
    {
      case '.':
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5LL);
        goto LABEL_8;
      case '\\':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        if ( (*(_DWORD *)(a1 + 128) & 0x80) != 0 && *(_WORD *)(a1 + 120) == 98 )
        {
          v5 = 4LL;
          goto LABEL_13;
        }
        if ( (*(_DWORD *)(a1 + 128) & 0x80) != 0 && *(_WORD *)(a1 + 120) == 66 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(
            a1 + 64,
            4LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
          goto LABEL_14;
        }
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
        goto LABEL_38;
      case '[':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
        if ( *(_DWORD *)(a1 + 124) != 93 )
          std::_Xregex_error(4u);
LABEL_8:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
LABEL_38:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
        goto LABEL_39;
      case '(':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        v4 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
        if ( *(_DWORD *)(a1 + 124) != 41 )
          std::_Xregex_error(5u);
        break;
      case '^':
        v5 = 2LL;
LABEL_13:
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v5);
LABEL_14:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        goto LABEL_39;
      case '$':
        v5 = 3LL;
        goto LABEL_13;
      default:
        if ( (unsigned int)(v3 - 42) <= 1 || v3 == 63 || v3 == 123 )
          std::_Xregex_error(0xAu);
        if ( v3 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          std::_Xregex_error(6u);
        if ( v3 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          std::_Xregex_error(4u);
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
          a1 + 64,
          *(_WORD *)(a1 + 120));
        break;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( v4 )
      goto LABEL_38;
LABEL_39:
    v3 = *(_DWORD *)(a1 + 124);
    result = 1;
    v4 = 1;
  }
  return result;
}
