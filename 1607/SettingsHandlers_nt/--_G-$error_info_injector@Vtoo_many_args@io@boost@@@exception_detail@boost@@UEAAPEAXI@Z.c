/*
 * XREFs of ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A880
 * Callers:
 *     ??_E?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180043690 (--_E-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802676B8 (--1-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

exception *__fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
