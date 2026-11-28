/*
 * XREFs of ?rethrow@?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1803D5ECC
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAXXZ @ 0x1801E3910 (-rethrow@-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1803BEE34 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1803BEE34.c)
 */

void __fastcall __noreturn boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::rethrow(
        __int64 a1)
{
  _QWORD pExceptionObject[15]; // [rsp+20h] [rbp-78h] BYREF

  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>(
    pExceptionObject,
    a1 - 96,
    1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>> *)pExceptionObject;
}
