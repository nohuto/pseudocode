/*
 * XREFs of ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x180274970
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x18026439C (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x180264488 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_180264488.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x180264628 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x180264714 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_180264714.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802648B4 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@excepti.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@12@@Z @ 0x1802649A0 (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_1802649A0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x180264B40 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x180264C2C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_180264C2C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?add_ref@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x180273FD4 (-add_ref@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x180278D28 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::exception_detail::copy_boost_exception(
        boost::exception_detail *this,
        struct exception *a2,
        const struct exception *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  v7 = 0LL;
  v6 = *((_QWORD *)a2 + 1);
  if ( v6 )
  {
    v5 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *, const struct exception *))(*(_QWORD *)v6 + 40LL))(
                      v6,
                      &v8,
                      a3);
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&v7);
    v7 = v5;
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref(&v7);
    boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&v8);
  }
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 8);
  *((_QWORD *)this + 1) = v5;
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref((__int64 *)this + 1);
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&v7);
}
