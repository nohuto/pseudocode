/*
 * XREFs of ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C20FC
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1804 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x1802C18E4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1802C18E4.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C19C4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1802C19C4.c)
 * Callees:
 *     ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x1802C2AB4 (--0bad_lexical_cast@boost@@QEAA@AEBV01@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::error_info_injector<boost::bad_lexical_cast>(
        boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *this,
        const boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *__that)
{
  boost::bad_lexical_cast::bad_lexical_cast(this, __that);
  boost::exception::exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&__that->boost::exception & -(__int64)(__that != 0LL)));
  this->boost::bad_lexical_cast::bad_cast::exception::__vftable = (boost::exception_detail::error_info_injector<boost::bad_lexical_cast>_vtbl *)boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::exception'};
}
