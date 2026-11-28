/*
 * XREFs of ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1800DFD04
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1800DFFFC (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1800EFEAC (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@20@@Z @ 0x1800DD11C (--$enable_current_exception@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detai.c)
 *     ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1800DD18C (--$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA-AU-$error_info_injector@Vbad_format.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::throw_exception<boost::io::bad_format_string>(
        const struct boost::io::bad_format_string *a1)
{
  _BYTE pExceptionObject[104]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v2; // [rsp+90h] [rbp-58h] BYREF

  boost::enable_error_info<boost::io::bad_format_string>((__int64)&v2, a1);
  boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>((__int64)pExceptionObject);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>> *)pExceptionObject;
}
