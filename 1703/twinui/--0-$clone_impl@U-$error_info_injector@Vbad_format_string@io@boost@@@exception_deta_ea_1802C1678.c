/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1802C1678
 * Callers:
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@20@@Z @ 0x1802BD9DC (--$enable_current_exception@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detai.c)
 * Callees:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2088 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1802CC4C8 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *this,
        const boost::exception_detail::error_info_injector<boost::io::bad_format_string> *x)
{
  __int64 v4; // rdx

  *(_QWORD *)this->gap50 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
  *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(
    this,
    x);
  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::io::bad_format_string'};
  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable';
  v4 = *(int *)(*(_QWORD *)this->gap50 + 4LL);
  *(int *)((char *)&this->throw_line_ + v4 + 4) = v4 - 16;
  boost::exception_detail::copy_boost_exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&x->boost::exception & -(__int64)(x != 0LL)));
}
