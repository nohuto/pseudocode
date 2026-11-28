/*
 * XREFs of ??$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@0@AEBVtoo_many_args@io@0@@Z @ 0x1802BDB3C
 * Callers:
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1802C02E4 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 * Callees:
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E98 (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

boost::exception_detail::error_info_injector<boost::io::too_many_args> *__fastcall boost::enable_error_info<boost::io::too_many_args>(
        boost::exception_detail::error_info_injector<boost::io::too_many_args> *result,
        const boost::io::too_many_args *x)
{
  boost::io::too_many_args::too_many_args(result, x);
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  result->data_.px_ = 0LL;
  result->throw_function_ = 0LL;
  result->throw_file_ = 0LL;
  result->throw_line_ = -1;
  result->boost::io::too_many_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_many_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::exception'};
  return result;
}
