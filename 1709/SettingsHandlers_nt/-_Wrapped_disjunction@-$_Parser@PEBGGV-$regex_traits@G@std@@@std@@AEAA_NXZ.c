/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1801292B4
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180125680 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18001540C (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x18012668C (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801266D4 (-_Do_capture_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180126C9C (-_Do_noncapture_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180128460 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        _DWORD *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // edi
  unsigned __int8 v4; // dl

  ++a1[7];
  v1 = (__int64)a1;
  v2 = a1[32];
  if ( (v2 & 0x8000000) == 0 && a1[31] == 41 )
    std::_Xregex_error(5u);
  if ( (v2 & 0x20) == 0 || a1[31] != 63 )
  {
    if ( (a1[28] & 0x200) == 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_capture_group((__int64)a1);
      goto LABEL_17;
    }
LABEL_15:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_noncapture_group((__int64)a1);
LABEL_17:
    --*(_DWORD *)(v1 + 28);
    return 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((__int64)a1);
  v3 = *(_DWORD *)(v1 + 124);
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v1);
  switch ( v3 )
  {
    case ':':
      a1 = (_DWORD *)v1;
      goto LABEL_15;
    case '!':
      v4 = 1;
      break;
    case '=':
      v4 = 0;
      break;
    default:
      std::_Xregex_error(0xEu);
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(v1, v4);
  --*(_DWORD *)(v1 + 28);
  return 0;
}
