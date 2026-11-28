/*
 * XREFs of ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4
 * Callers:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2088 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C20FC (--0-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2170 (--0-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C21E4 (--0-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ?add_ref@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CBC2C (-add_ref@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception::exception(boost::exception *this, const boost::exception *__that)
{
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container> *p_data; // rcx

  this->__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  p_data = &this->data_;
  p_data->px_ = (boost::exception_detail::error_info_container *)__that->data_;
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref(p_data);
  this->throw_function_ = __that->throw_function_;
  this->throw_file_ = __that->throw_file_;
  this->throw_line_ = __that->throw_line_;
}
