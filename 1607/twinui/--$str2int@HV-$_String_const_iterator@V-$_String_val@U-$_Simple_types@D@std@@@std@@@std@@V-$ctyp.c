/*
 * XREFs of ??$str2int@HV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEAHAEBV?$ctype@D@4@@Z @ 0x1803BCC78
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1803BB9B4 (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned __int8 **__fastcall boost::io::detail::str2int<int,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        unsigned __int8 **a1,
        unsigned __int8 **a2,
        unsigned __int8 **a3,
        int *a4,
        _QWORD *a5)
{
  unsigned __int8 *v5; // rax
  char v9; // al
  int v10; // ecx

  v5 = *a2;
  *a4 = 0;
  *a1 = v5;
  while ( *a1 != *a3 && (*(_BYTE *)(a5[3] + 2LL * **a1) & 4) != 0 )
  {
    LOBYTE(a2) = **a1;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int8 **, _QWORD))(*a5 + 80LL))(a5, a2, 0LL);
    v10 = *a4;
    ++*a1;
    *a4 = v9 + 2 * (5 * v10 - 24);
  }
  return a1;
}
