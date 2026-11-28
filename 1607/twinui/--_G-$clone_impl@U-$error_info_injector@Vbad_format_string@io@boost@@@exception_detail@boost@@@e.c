/*
 * XREFs of ??_G?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4310
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x1801E3720 (--_E-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x1801E3730 (--_E-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_det_ea_1801E3730.c)
 * Callees:
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1803C3D10 (--_D-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 */

exception *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vbase destructor'(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
