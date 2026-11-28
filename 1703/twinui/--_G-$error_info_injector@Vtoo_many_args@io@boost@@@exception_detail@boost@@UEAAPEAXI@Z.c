/*
 * XREFs of ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5E60
 * Callers:
 *     ??_E?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180131240 (--_E-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3CEC (--1-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

boost::exception_detail::error_info_injector<boost::io::too_many_args> *__fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::`scalar deleting destructor'(
        boost::exception_detail::error_info_injector<boost::io::too_many_args> *this,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
