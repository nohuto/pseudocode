/*
 * XREFs of ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802675F8
 * Callers:
 *     _boost::throw_exception_boost::io::bad_format_string__::_1_::dtor$0 @ 0x180261BDF (_boost--throw_exception_boost--io--bad_format_string__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1 @ 0x180264476 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_180264476.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1_0 @ 0x180264562 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_180264562.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x180269AD0 (--_D-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_G?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A7C0 (--_G-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x180278D28 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(
        exception *this)
{
  *(_QWORD *)this = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  *((_QWORD *)this + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 48);
  exception::~exception(this);
}
