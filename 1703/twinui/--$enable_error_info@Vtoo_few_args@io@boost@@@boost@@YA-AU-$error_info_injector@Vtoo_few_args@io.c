/*
 * XREFs of ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x1802BDAEC
 * Callers:
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802D0084 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E58 (--0too_few_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

boost::exception_detail::error_info_injector<boost::io::too_few_args> *__fastcall boost::enable_error_info<boost::io::too_few_args>(
        boost::exception_detail::error_info_injector<boost::io::too_few_args> *result,
        const boost::io::too_few_args *x)
{
  boost::io::too_few_args::too_few_args(result, x);
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  result->data_.px_ = 0LL;
  result->throw_function_ = 0LL;
  result->throw_file_ = 0LL;
  result->throw_line_ = -1;
  result->boost::io::too_few_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_few_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::exception'};
  return result;
}
