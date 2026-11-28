/*
 * XREFs of ??_G?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5E00
 * Callers:
 *     ??_E?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180131220 (--_E-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3C74 (--1-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *__fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`scalar deleting destructor'(
        boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *this,
        char a2)
{
  boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector<boost::bad_lexical_cast>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
