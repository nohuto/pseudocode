/*
 * XREFs of ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1802BFDE8
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1802C0D0C (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
 */

std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *__fastcall boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *result,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > start,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > last,
        const std::ctype<char> *fac)
{
  __int64 v5; // rdx
  const char *Ptr; // rbx
  __int64 v7; // r11
  const char *v8; // r9
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  Ptr = boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
          &resulta,
          fac,
          (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)(start._Ptr + 1),
          last)->_Ptr;
  if ( Ptr != v8 )
  {
    LOBYTE(v5) = 36;
    if ( *Ptr == (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v5) )
      ++Ptr;
  }
  result->_Ptr = Ptr;
  return result;
}
