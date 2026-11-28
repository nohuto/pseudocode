/*
 * XREFs of ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1803BD1E8
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1803BA28C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803BA368 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@20@@Z @ 0x1803BA4B0 (--$enable_current_exception@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@bo.c)
 *     ??$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@0@AEBVtoo_many_args@io@0@@Z @ 0x1803BA5DC (--$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_many_args@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::throw_exception<boost::io::too_many_args>(const struct boost::io::too_many_args *a1)
{
  _BYTE pExceptionObject[104]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v2; // [rsp+90h] [rbp-58h] BYREF

  boost::enable_error_info<boost::io::too_many_args>((__int64)&v2, a1);
  boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_many_args>>((__int64)pExceptionObject);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>> *)pExceptionObject;
}
