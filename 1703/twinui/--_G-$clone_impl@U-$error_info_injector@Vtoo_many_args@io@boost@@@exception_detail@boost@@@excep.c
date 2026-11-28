/*
 * XREFs of ??_G?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5CF0
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x1801311F0 (--_E-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180131200 (--_E-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@_ea_180131200.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3CEC (--1-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`scalar deleting destructor'(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > *this,
        char a2)
{
  __int64 v4; // r8

  this->boost::exception_detail::error_info_injector<boost::io::too_many_args>::boost::io::too_many_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::io::too_many_args'};
  this->boost::exception_detail::error_info_injector<boost::io::too_many_args>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable';
  v4 = *(int *)(*(_QWORD *)this->gap50 + 4LL);
  *(int *)((char *)&this->throw_line_ + v4 + 4) = v4 - 16;
  boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(this);
  *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
