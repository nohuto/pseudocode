/*
 * XREFs of ??_G?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5C80
 * Callers:
 *     ??_E?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180041550 (--_E-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1800E3CF8 (--1-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

bad_cast *__fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`scalar deleting destructor'(
        bad_cast *a1,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector<boost::bad_lexical_cast>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
