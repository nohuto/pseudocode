/*
 * XREFs of ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1800E0910
 * Callers:
 *     ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1800DFB94 (--$skip_asterisk@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-.c)
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1800DFFFC (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 * Callees:
 *     <none>
 */

unsigned __int8 **__fastcall boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        unsigned __int8 **a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  while ( a3 != a4 && (*(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL * *a3) & 4) != 0 )
    ++a3;
  *a1 = a3;
  return a1;
}
