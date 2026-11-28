/*
 * XREFs of ??$enable_current_exception@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@20@@Z @ 0x1800DD170
 * Callers:
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1800DFD9C (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 * Callees:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x1800E1AAC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1800E1AAC.c)
 */

__int64 __fastcall boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(
        __int64 a1)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(a1);
  return a1;
}
