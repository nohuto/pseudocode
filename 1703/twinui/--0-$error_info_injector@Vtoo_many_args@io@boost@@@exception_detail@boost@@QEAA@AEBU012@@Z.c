/*
 * XREFs of ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C21E4
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1CDC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x1802C1DBC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1802C1DBC.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1E9C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1802C1E9C.c)
 * Callees:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E98 (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::error_info_injector<boost::io::too_many_args>(
        boost::exception_detail::error_info_injector<boost::io::too_many_args> *this,
        const boost::exception_detail::error_info_injector<boost::io::too_many_args> *__that)
{
  boost::io::too_many_args::too_many_args(this, __that);
  boost::exception::exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&__that->boost::exception & -(__int64)(__that != 0LL)));
  this->boost::io::too_many_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_many_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::exception'};
}
