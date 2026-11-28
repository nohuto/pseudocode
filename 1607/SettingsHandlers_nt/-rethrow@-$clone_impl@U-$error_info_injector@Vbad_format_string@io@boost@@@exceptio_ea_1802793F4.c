/*
 * XREFs of ?rethrow@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1802793F4
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAXXZ @ 0x180043810 (-rethrow@-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boos.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x180264574 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_180264574.c)
 */

void __fastcall __noreturn boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::rethrow(
        __int64 a1)
{
  _QWORD pExceptionObject[15]; // [rsp+20h] [rbp-78h] BYREF

  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
    pExceptionObject,
    a1 - 96,
    1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>> *)pExceptionObject;
}
