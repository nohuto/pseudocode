/*
 * XREFs of ??$enable_current_exception@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@20@@Z @ 0x1800DD154
 * Callers:
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800F18A4 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@12@@Z @ 0x1800E1840 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_1800E1840.c)
 */

__int64 __fastcall boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_few_args>>(
        __int64 a1)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>(a1);
  return a1;
}
