/*
 * XREFs of ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802676B8
 * Callers:
 *     _boost::throw_exception_boost::io::too_many_args__::_1_::dtor$0 @ 0x180261C87 (_boost--throw_exception_boost--io--too_many_args__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1 @ 0x180264C1A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_180264C1A.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1_0 @ 0x180264D06 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_180264D06.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x180269BF0 (--_D-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A880 (--_G-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x180278D28 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(
        exception *this)
{
  *(_QWORD *)this = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *((_QWORD *)this + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 48);
  exception::~exception(this);
}
