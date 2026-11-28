/*
 * XREFs of ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1802C5954
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3CB4 (--1-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

void __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vbase destructor'(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> > *this)
{
  __int64 v2; // rdx

  this->boost::exception_detail::error_info_injector<boost::io::too_few_args>::boost::io::too_few_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::io::too_few_args'};
  this->boost::exception_detail::error_info_injector<boost::io::too_few_args>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable';
  v2 = *(int *)(*(_QWORD *)this->gap50 + 4LL);
  *(int *)((char *)&this->throw_line_ + v2 + 4) = v2 - 16;
  boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(this);
  *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
}
