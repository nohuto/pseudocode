/*
 * XREFs of ??_G?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4500
 * Callers:
 *     ??_E?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x1801E37C0 (--_E-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C1694 (--1-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

exception *__fastcall boost::exception_detail::error_info_injector<boost::io::too_few_args>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
