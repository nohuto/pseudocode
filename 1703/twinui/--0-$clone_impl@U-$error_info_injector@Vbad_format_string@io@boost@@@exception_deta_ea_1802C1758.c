/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1758
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1802CFC20 (-rethrow@-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exceptio_ea_1802CFC20.c)
 * Callees:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2088 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *this,
        const boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *__that,
        int a3)
{
  if ( a3 )
  {
    *(_QWORD *)this->gap50 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
    *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  }
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(
    this,
    __that);
  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::io::bad_format_string'};
  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable';
  *(int *)((char *)&this->throw_line_ + *(int *)(*(_QWORD *)this->gap50 + 4LL) + 4) = 0;
}
