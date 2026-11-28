/*
 * XREFs of ??$str2int@_JV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEA_JAEBV?$ctype@D@4@@Z @ 0x1802BFECC
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *__fastcall boost::io::detail::str2int<__int64,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *result,
        const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *start,
        const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *last,
        __int64 *res,
        std::ctype<char> *fac)
{
  int v8; // ecx
  __int64 v9; // rax

  *res = 0LL;
  result->_Ptr = start->_Ptr;
  while ( result->_Ptr != last->_Ptr && (fac->_Ctype._Table[*(unsigned __int8 *)result->_Ptr] & 4) != 0 )
  {
    LOBYTE(start) = *result->_Ptr;
    v8 = fac->do_narrow(fac, (char)start, 0);
    v9 = *res;
    ++result->_Ptr;
    start = (const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *)(v8 - 48);
    *res = (__int64)start + 10 * v9;
  }
  return result;
}
