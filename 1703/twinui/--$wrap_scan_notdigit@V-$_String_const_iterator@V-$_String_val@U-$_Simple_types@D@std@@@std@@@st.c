/*
 * XREFs of ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1802C0D0C
 * Callers:
 *     ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1802BFDE8 (--$skip_asterisk@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-.c)
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 * Callees:
 *     <none>
 */

std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *__fastcall boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *result,
        const std::ctype<char> *fac,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > beg,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > end)
{
  while ( beg._Ptr != end._Ptr && (fac->_Ctype._Table[*(unsigned __int8 *)beg._Ptr] & 4) != 0 )
    ++beg._Ptr;
  result->_Ptr = beg._Ptr;
  return result;
}
