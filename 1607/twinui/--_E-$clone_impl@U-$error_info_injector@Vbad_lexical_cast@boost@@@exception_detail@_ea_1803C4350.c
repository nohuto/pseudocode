/*
 * XREFs of ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4350
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x1801E3740 (--_E-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@excep.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x1801E3750 (--_E-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@_ea_1801E3750.c)
 * Callees:
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1803C3D70 (--_D-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@excep.c)
 */

bad_cast *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vector deleting destructor'(
        bad_cast *a1,
        char a2)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vbase destructor'(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
