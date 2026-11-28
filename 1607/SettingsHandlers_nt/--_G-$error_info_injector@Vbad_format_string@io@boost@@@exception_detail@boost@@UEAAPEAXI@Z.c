/*
 * XREFs of ??_G?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A7C0
 * Callers:
 *     ??_E?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180043660 (--_E-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802675F8 (--1-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

exception *__fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
