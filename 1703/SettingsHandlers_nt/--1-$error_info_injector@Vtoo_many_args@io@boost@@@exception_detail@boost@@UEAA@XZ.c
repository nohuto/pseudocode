/*
 * XREFs of ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1800E3D6C
 * Callers:
 *     _boost::throw_exception_boost::io::too_many_args__::_1_::dtor$0 @ 0x1800DFDDB (_boost--throw_exception_boost--io--too_many_args__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1 @ 0x1800E1A9E (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E1A9E.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1_0 @ 0x1800E1B7E (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E1B7E.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1800E57A4 (--_D-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5BA0 (--_G-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5CE0 (--_G-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1800F0B1C (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(
        exception *this)
{
  *(_QWORD *)this = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *((_QWORD *)this + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 48);
  exception::~exception(this);
}
