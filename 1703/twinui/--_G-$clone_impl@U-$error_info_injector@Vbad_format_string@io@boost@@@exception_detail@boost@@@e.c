/*
 * XREFs of ??_G?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5B70
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x180131190 (--_E-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x1801311A0 (--_E-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_det_ea_1801311A0.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3C3C (--1-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`scalar deleting destructor'(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *this,
        char a2)
{
  __int64 v4; // r8

  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::io::bad_format_string'};
  this->boost::exception_detail::error_info_injector<boost::io::bad_format_string>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable';
  v4 = *(int *)(*(_QWORD *)this->gap50 + 4LL);
  *(int *)((char *)&this->throw_line_ + v4 + 4) = v4 - 16;
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(this);
  *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
