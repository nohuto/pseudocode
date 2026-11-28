/*
 * XREFs of ??_G?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5DD0
 * Callers:
 *     ??_E?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180131210 (--_E-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3C3C (--1-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

boost::exception_detail::error_info_injector<boost::io::bad_format_string> *__fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`scalar deleting destructor'(
        boost::exception_detail::error_info_injector<boost::io::bad_format_string> *this,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
