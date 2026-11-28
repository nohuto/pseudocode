/*
 * XREFs of ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2088
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1598 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1802C1678 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1802C1678.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1758 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1802C1758.c)
 * Callees:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2A30 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(
        boost::exception_detail::error_info_injector<boost::io::bad_format_string> *this,
        const boost::exception_detail::error_info_injector<boost::io::bad_format_string> *__that)
{
  boost::io::bad_format_string::bad_format_string(this, __that);
  boost::exception::exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&__that->boost::exception & -(__int64)(__that != 0LL)));
  this->boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::bad_format_string>_vtbl *)boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::exception'};
}
