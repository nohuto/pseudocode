/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x1802C18E4
 * Callers:
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@20@@Z @ 0x1802BD9F8 (--$enable_current_exception@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@bo.c)
 * Callees:
 *     ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C20FC (--0-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1802CC4C8 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast> > *this,
        const boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *x)
{
  __int64 v4; // rdx

  *(_QWORD *)this->gap50 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
  *(_QWORD *)&this->gap50[16] = boost::exception_detail::clone_base::`vftable';
  boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::error_info_injector<boost::bad_lexical_cast>(
    this,
    x);
  this->boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::boost::bad_lexical_cast::bad_cast::exception::__vftable = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast> >_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable'{for `boost::bad_lexical_cast'};
  this->boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::boost::exception::__vftable = (boost::exception_vtbl *)boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable'{for `boost::exception'};
  *(_QWORD *)&this->gap50[*(int *)(*(_QWORD *)this->gap50 + 4LL)] = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable';
  v4 = *(int *)(*(_QWORD *)this->gap50 + 4LL);
  *(int *)((char *)&this->throw_line_ + v4 + 4) = v4 - 16;
  boost::exception_detail::copy_boost_exception(
    &this->boost::exception,
    (const boost::exception *)((unsigned __int64)&x->boost::exception & -(__int64)(x != 0LL)));
}
