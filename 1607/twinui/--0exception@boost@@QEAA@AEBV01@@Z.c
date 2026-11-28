/*
 * XREFs of ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1803C05F8
 * Callers:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF5C4 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF634 (--0-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF6A4 (--0-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF714 (--0-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ?add_ref@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1803D1034 (-add_ref@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

boost::exception *__fastcall boost::exception::exception(boost::exception *this, const struct exception *a2)
{
  *(_QWORD *)this = &ObjectWithClassName::`vftable';
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref();
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}
