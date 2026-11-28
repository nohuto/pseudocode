/*
 * XREFs of ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1800E3CC4
 * Callers:
 *     _boost::throw_exception_boost::io::bad_format_string__::_1_::dtor$0 @ 0x1800DFD43 (_boost--throw_exception_boost--io--bad_format_string__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1 @ 0x1800E135A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E135A.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1_0 @ 0x1800E143A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E143A.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1800E5690 (--_D-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_G?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5A20 (--_G-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_G?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5C50 (--_G-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1800F0B1C (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(
        exception *this)
{
  *(_QWORD *)this = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  *((_QWORD *)this + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 48);
  exception::~exception(this);
}
