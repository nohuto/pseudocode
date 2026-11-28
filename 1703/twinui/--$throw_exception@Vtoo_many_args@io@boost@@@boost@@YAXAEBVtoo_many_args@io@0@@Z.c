/*
 * XREFs of ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1802C02E4
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1802BD82C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802BD904 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@20@@Z @ 0x1802BDA30 (--$enable_current_exception@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@bo.c)
 *     ??$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@0@AEBVtoo_many_args@io@0@@Z @ 0x1802BDB3C (--$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_many_args@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::throw_exception<boost::io::too_many_args>(const boost::io::too_many_args *e)
{
  const boost::exception_detail::error_info_injector<boost::io::too_many_args> *v1; // rax
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > result; // [rsp+28h] [rbp-C0h] BYREF
  boost::exception_detail::error_info_injector<boost::io::too_many_args> v3; // [rsp+90h] [rbp-58h] BYREF

  v1 = boost::enable_error_info<boost::io::too_many_args>(&v3, e);
  boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(&result, v1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>> *)&result;
}
