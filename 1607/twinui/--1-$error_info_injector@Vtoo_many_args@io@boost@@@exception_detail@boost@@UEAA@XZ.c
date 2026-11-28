/*
 * XREFs of ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C16D0
 * Callers:
 *     _boost::throw_exception_boost::io::too_many_args__::_1_::dtor$0 @ 0x1803BD227 (_boost--throw_exception_boost--io--too_many_args__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1 @ 0x1803BF24E (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1803BF24E.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_many_args____::_1_::dtor$1_0 @ 0x1803BF33A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1803BF33A.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1803C3E30 (--_D-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_G?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4540 (--_G-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1803D56BC (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(
        exception *a1)
{
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *((_QWORD *)a1 + 5) = &ObjectWithClassName::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)a1 + 48);
  exception::~exception(a1);
}
