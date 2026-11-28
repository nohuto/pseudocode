/*
 * XREFs of ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3CEC
 * Callers:
 *     _boost::throw_exception_boost::io::too_many_args__::_1_::dtor$0 @ 0x1802C0323 (_boost--throw_exception_boost--io--too_many_args__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1 @ 0x1802C1DAE (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C1DAE.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1_0 @ 0x1802C1E8E (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C1E8E.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1802C59B0 (--_D-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5CF0 (--_G-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5E60 (--_G-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CF968 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(
        boost::exception_detail::error_info_injector<boost::io::too_many_args> *this)
{
  this->boost::io::too_many_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_many_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&this->data_);
  exception::~exception(this);
}
