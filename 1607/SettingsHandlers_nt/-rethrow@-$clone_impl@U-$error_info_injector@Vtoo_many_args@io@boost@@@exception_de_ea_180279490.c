/*
 * XREFs of ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x180279490
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAXXZ @ 0x180043840 (-rethrow@-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x180264D18 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_180264D18.c)
 */

void __fastcall __noreturn boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::rethrow(
        __int64 a1)
{
  _QWORD pExceptionObject[15]; // [rsp+20h] [rbp-78h] BYREF

  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(
    pExceptionObject,
    a1 - 96,
    1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>> *)pExceptionObject;
}
