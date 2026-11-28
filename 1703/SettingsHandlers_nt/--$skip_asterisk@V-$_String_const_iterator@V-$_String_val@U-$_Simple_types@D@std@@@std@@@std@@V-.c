/*
 * XREFs of ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1800DFB94
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1800DE788 (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1800E0910 (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
 */

_QWORD *__fastcall boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  _BYTE *v6; // rbx
  __int64 v7; // r11
  _BYTE *v8; // r9
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(_BYTE **)boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                    &v10,
                    a4,
                    a2 + 1,
                    a3);
  if ( v6 != v8 )
  {
    LOBYTE(v5) = 36;
    if ( *v6 == (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v5) )
      ++v6;
  }
  *a1 = v6;
  return a1;
}
