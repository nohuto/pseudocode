/*
 * XREFs of ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1802CFCB0
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAXXZ @ 0x180131330 (-rethrow@-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1802C1E9C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1802C1E9C.c)
 */

void __fastcall __noreturn boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::rethrow(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > *this)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > pExceptionObject; // [rsp+20h] [rbp-78h] BYREF

  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(
    &pExceptionObject,
    (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args> > *)((char *)this - 96),
    1);
  throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>> *)&pExceptionObject;
}
