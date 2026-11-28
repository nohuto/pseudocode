/*
 * XREFs of ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C1694
 * Callers:
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1 @ 0x1803BEFC2 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1803BEFC2.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1_0 @ 0x1803BF0AE (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1803BF0AE.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1803C3DD0 (--_D-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??_G?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4500 (--_G-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$4 @ 0x1803D65A6 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$4.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1803D56BC (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(
        exception *a1)
{
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  *((_QWORD *)a1 + 5) = &ObjectWithClassName::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)a1 + 48);
  exception::~exception(a1);
}
