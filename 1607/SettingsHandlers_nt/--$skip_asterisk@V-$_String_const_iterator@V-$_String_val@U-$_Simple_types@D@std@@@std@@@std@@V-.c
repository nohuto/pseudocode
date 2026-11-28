/*
 * XREFs of ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x180261884
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x18025FD30 (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x180262C34 (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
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
  bool v9; // zf
  char v11; // [rsp+30h] [rbp+8h] BYREF
  _BYTE *v12; // [rsp+38h] [rbp+10h]

  v12 = (_BYTE *)(a2 + 1);
  v6 = *(_BYTE **)boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                    &v11,
                    a4,
                    a2 + 1,
                    a3);
  v12 = v6;
  if ( v6 != v8 )
  {
    LOBYTE(v5) = 36;
    v9 = *v6 == (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v5);
    v6 = v12;
    if ( v9 )
      v6 = v12 + 1;
  }
  *a1 = v6;
  return a1;
}
