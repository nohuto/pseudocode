/*
 * XREFs of ??$str2int@HV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEAHAEBV?$ctype@D@4@@Z @ 0x1802BFE48
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *__fastcall boost::io::detail::str2int<int,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *result,
        const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *start,
        const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *last,
        int *res,
        std::ctype<char> *fac)
{
  const char *Ptr; // rax
  char v9; // al
  int v10; // ecx

  Ptr = start->_Ptr;
  *res = 0;
  result->_Ptr = Ptr;
  while ( result->_Ptr != last->_Ptr && (fac->_Ctype._Table[*(unsigned __int8 *)result->_Ptr] & 4) != 0 )
  {
    LOBYTE(start) = *result->_Ptr;
    v9 = fac->do_narrow(fac, (char)start, 0);
    v10 = *res;
    ++result->_Ptr;
    *res = v9 + 2 * (5 * v10 - 24);
  }
  return result;
}
