/*
 * XREFs of ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298
 * Callers:
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980 (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE950 (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE9EC (-lexical_cast_impl@-$lexical_cast_do_cast@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAIAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CEAC0 (-lexical_cast_impl@-$lexical_cast_do_cast@IV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@20@@Z @ 0x1802BD9F8 (--$enable_current_exception@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@bo.c)
 *     ??$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA?AU?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@0@AEBVbad_lexical_cast@0@@Z @ 0x1802BDA9C (--$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA-AU-$error_info_injector@Vbad_lexical_ca.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::throw_exception<boost::bad_lexical_cast>(const boost::bad_lexical_cast *e)
{
  const boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *v1; // rax
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast> > result; // [rsp+28h] [rbp-C0h] BYREF
  boost::exception_detail::error_info_injector<boost::bad_lexical_cast> v3; // [rsp+90h] [rbp-58h] BYREF

  v1 = boost::enable_error_info<boost::bad_lexical_cast>(&v3, e);
  boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>(&result, v1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>> *)&result;
}
