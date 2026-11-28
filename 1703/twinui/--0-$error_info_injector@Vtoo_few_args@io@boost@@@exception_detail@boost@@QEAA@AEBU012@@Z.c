/*
 * XREFs of ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2170
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1A70 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@excepti.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@12@@Z @ 0x1802C1B50 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_1802C1B50.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1C30 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_1802C1C30.c)
 * Callees:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E58 (--0too_few_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::error_info_injector<boost::io::too_few_args>::error_info_injector<boost::io::too_few_args>(
        boost::exception_detail::error_info_injector<boost::io::too_few_args> *this,
        const boost::exception_detail::error_info_injector<boost::io::too_few_args> *__that)
{
  boost::io::too_few_args::too_few_args(this, __that);
  boost::exception::exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&__that->boost::exception & -(__int64)(__that != 0LL)));
  this->boost::io::too_few_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_few_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::exception'};
}
