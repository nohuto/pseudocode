/*
 * XREFs of ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1802CEDF4
 * Callers:
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 * Callees:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1802C024C (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1802C2A70 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::io::detail::maybe_throw_exception(
        unsigned __int8 exceptions,
        unsigned __int64 pos,
        unsigned __int64 size)
{
  const boost::io::bad_format_string *v3; // rax
  boost::io::bad_format_string v4; // [rsp+28h] [rbp-30h] BYREF

  if ( (exceptions & 1) != 0 )
  {
    boost::io::bad_format_string::bad_format_string(&v4, pos, size);
    boost::throw_exception<boost::io::bad_format_string>(v3);
  }
}
