/*
 * XREFs of ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x180123B78
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180119F34 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?GetMatchingRegex@?A0x307e4f83@WUUtil@@YA?AV?$basic_regex@GV?$regex_traits@G@std@@@std@@XZ @ 0x1802325E4 (-GetMatchingRegex@-A0x307e4f83@WUUtil@@YA-AV-$basic_regex@GV-$regex_traits@G@std@@@std@@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180123BF0 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    ++*(_DWORD *)(a2 + 44);
  result = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  *a1 = a2;
  return result;
}
