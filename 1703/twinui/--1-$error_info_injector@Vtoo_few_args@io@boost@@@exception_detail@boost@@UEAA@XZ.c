/*
 * XREFs of ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3CB4
 * Callers:
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1 @ 0x1802C1B42 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C1B42.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args___::clone_impl_boost::exception_detail::error_info_injector_boost::io::too_few_args____::_1_::dtor$1_0 @ 0x1802C1C22 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C1C22.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1802C5954 (--_D-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??_G?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5C70 (--_G-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??_G?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5E30 (--_G-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$5 @ 0x1802D026F (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$5.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CF968 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(
        boost::exception_detail::error_info_injector<boost::io::too_few_args> *this)
{
  this->boost::io::too_few_args::boost::io::format_error::exception::__vftable = (boost::exception_detail::error_info_injector<boost::io::too_few_args>_vtbl *)boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&this->data_);
  exception::~exception(this);
}
