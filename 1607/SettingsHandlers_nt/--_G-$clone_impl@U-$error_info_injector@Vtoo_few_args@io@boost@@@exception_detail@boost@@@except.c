/*
 * XREFs of ??_G?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A700
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x180043620 (--_E-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180043630 (--_E-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@b_ea_180043630.c)
 * Callees:
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x180269B90 (--_D-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 */

exception *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vbase destructor'(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
