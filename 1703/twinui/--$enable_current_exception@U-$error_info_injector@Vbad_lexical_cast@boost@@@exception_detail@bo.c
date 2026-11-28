/*
 * XREFs of ??$enable_current_exception@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@20@@Z @ 0x1802BD9F8
 * Callers:
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 * Callees:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x1802C18E4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1802C18E4.c)
 */

boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast> > *__fastcall boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast> > *result,
        const boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *x)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>(
    result,
    x);
  return result;
}
