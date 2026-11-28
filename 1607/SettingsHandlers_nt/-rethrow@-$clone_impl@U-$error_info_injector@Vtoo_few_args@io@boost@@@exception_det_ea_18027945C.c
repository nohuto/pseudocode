/*
 * XREFs of ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x18027945C
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAXXZ @ 0x180043830 (-rethrow@-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@e.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x180264A8C (--0-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@bo_ea_180264A8C.c)
 */

void __fastcall __noreturn boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::rethrow(
        __int64 a1)
{
  _QWORD pExceptionObject[15]; // [rsp+20h] [rbp-78h] BYREF

  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>(
    pExceptionObject,
    a1 - 96,
    1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>> *)pExceptionObject;
}
