/*
 * XREFs of ??1?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3C3C
 * Callers:
 *     _boost::throw_exception_boost::io::bad_format_string__::_1_::dtor$0 @ 0x1802C028B (_boost--throw_exception_boost--io--bad_format_string__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1 @ 0x1802C166A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C166A.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$1_0 @ 0x1802C174A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C174A.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1802C589C (--_D-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_G?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5B70 (--_G-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@e.c)
 *     ??_G?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5DD0 (--_G-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CF968 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::~error_info_injector<boost::io::bad_format_string>(
        boost::exception_detail::error_info_injector<boost::io::bad_format_string> *this)
{
  this->boost::io::bad_format_string::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::bad_format_string>_vtbl *)boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&this->data_);
  exception::~exception(this);
}
