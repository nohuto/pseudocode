/*
 * XREFs of ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1802BDA4C
 * Callers:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1802C024C (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 * Callees:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2A30 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 */

boost::exception_detail::error_info_injector<boost::io::bad_format_string> *__fastcall boost::enable_error_info<boost::io::bad_format_string>(
        boost::exception_detail::error_info_injector<boost::io::bad_format_string> *result,
        const boost::io::bad_format_string *x)
{
  boost::io::bad_format_string::bad_format_string(result, x);
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  result->data_.px_ = 0LL;
  result->throw_function_ = 0LL;
  result->throw_file_ = 0LL;
  result->throw_line_ = -1;
  result->boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::bad_format_string>_vtbl *)boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::exception'};
  return result;
}
