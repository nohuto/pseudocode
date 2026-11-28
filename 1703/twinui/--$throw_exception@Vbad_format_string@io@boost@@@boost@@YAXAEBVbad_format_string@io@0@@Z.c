/*
 * XREFs of ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1802C024C
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1802CEDF4 (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@20@@Z @ 0x1802BD9DC (--$enable_current_exception@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detai.c)
 *     ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1802BDA4C (--$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA-AU-$error_info_injector@Vbad_format.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::throw_exception<boost::io::bad_format_string>(const boost::io::bad_format_string *e)
{
  const boost::exception_detail::error_info_injector<boost::io::bad_format_string> *v1; // rax
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > result; // [rsp+28h] [rbp-C0h] BYREF
  boost::exception_detail::error_info_injector<boost::io::bad_format_string> v3; // [rsp+90h] [rbp-58h] BYREF

  v1 = boost::enable_error_info<boost::io::bad_format_string>(&v3, e);
  boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
    &result,
    v1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>> *)&result;
}
