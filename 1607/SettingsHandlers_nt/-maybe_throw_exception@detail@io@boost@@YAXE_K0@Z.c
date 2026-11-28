/*
 * XREFs of ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x180277E2C
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x18025FD30 (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x180261BA0 (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x180265CFC (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::io::detail::maybe_throw_exception(boost::io::detail *this, __int64 a2, __int64 a3)
{
  boost::io::bad_format_string *v3; // rax
  _BYTE v4[48]; // [rsp+28h] [rbp-30h] BYREF

  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v3 = boost::io::bad_format_string::bad_format_string((boost::io::bad_format_string *)v4, a2, a3);
    boost::throw_exception<boost::io::bad_format_string>(v3);
  }
}
