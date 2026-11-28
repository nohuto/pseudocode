/*
 * XREFs of ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x18026767C
 * Callers:
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1 @ 0x18026498E (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_18026498E.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1_0 @ 0x180264A7A (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_180264A7A.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x180269B90 (--_D-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??_G?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A840 (--_G-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$4 @ 0x180279E36 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$4.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x180278D28 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(
        exception *this)
{
  *(_QWORD *)this = &boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  *((_QWORD *)this + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)this + 48);
  exception::~exception(this);
}
