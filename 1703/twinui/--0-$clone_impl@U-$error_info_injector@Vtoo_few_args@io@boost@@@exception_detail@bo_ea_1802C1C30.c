/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1C30
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1802CFC80 (-rethrow@-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_det_ea_1802CFC80.c)
 * Callees:
 *     ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2170 (--0-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> > *this,
        const boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> > *__that,
        int a3)
{
  if ( a3 )
  {
    *(_QWORD *)this->gap50 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
    *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  }
  boost::exception_detail::error_info_injector<boost::io::too_few_args>::error_info_injector<boost::io::too_few_args>(
    this,
    __that);
  this->boost::exception_detail::error_info_injector<boost::io::too_few_args>::boost::io::too_few_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::io::too_few_args'};
  this->boost::exception_detail::error_info_injector<boost::io::too_few_args>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable';
  *(int *)((char *)&this->throw_line_ + *(int *)(*(_QWORD *)this->gap50 + 4LL) + 4) = 0;
}
