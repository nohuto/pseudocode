/*
 * XREFs of ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1803D56BC
 * Callers:
 *     ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C1610 (--1-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 *     ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C164C (--1-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ.c)
 *     ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C1694 (--1-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 *     ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C16D0 (--1-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 *     ??1?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@QEAA@XZ @ 0x1803C1854 (--1-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@QEAA@XZ.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1803D1994 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
      *a1 = 0LL;
  }
}
