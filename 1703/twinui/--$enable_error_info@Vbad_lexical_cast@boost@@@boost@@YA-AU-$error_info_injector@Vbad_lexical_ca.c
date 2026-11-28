/*
 * XREFs of ??$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA?AU?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@0@AEBVbad_lexical_cast@0@@Z @ 0x1802BDA9C
 * Callers:
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 * Callees:
 *     ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x1802C2AB4 (--0bad_lexical_cast@boost@@QEAA@AEBV01@@Z.c)
 */

boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *__fastcall boost::enable_error_info<boost::bad_lexical_cast>(
        boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *result,
        const boost::bad_lexical_cast *x)
{
  boost::bad_lexical_cast::bad_lexical_cast(result, x);
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  result->data_.px_ = 0LL;
  result->throw_function_ = 0LL;
  result->throw_file_ = 0LL;
  result->throw_line_ = -1;
  result->boost::bad_lexical_cast::bad_cast::exception::__vftable = (boost::exception_detail::error_info_injector<boost::bad_lexical_cast>_vtbl *)boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  result->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::exception'};
  return result;
}
