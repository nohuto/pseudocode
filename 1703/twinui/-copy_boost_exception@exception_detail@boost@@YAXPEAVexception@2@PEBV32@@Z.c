/*
 * XREFs of ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1802CC4C8
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1598 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1802C1678 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1802C1678.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1804 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x1802C18E4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1802C18E4.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1A70 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@excepti.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@12@@Z @ 0x1802C1B50 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_1802C1B50.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1CDC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x1802C1DBC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1802C1DBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?add_ref@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CBC2C (-add_ref@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CF968 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::exception_detail::copy_boost_exception(boost::exception *a, const boost::exception *b)
{
  boost::exception_detail::error_info_container *v4; // rbx
  boost::exception_detail::error_info_container *px; // rcx
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container> data; // [rsp+40h] [rbp+8h] BYREF
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container> v7; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  data.px_ = 0LL;
  px = b->data_.px_;
  if ( px )
  {
    v4 = px->clone(px, &v7)->px_;
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&data);
    data.px_ = v4;
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref(&data);
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&v7);
  }
  a->throw_file_ = b->throw_file_;
  a->throw_line_ = b->throw_line_;
  a->throw_function_ = b->throw_function_;
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&a->data_);
  a->data_.px_ = v4;
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref(&a->data_);
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&data);
}
