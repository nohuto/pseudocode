/*
 * XREFs of ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1802C3C74
 * Callers:
 *     _boost::throw_exception_boost::bad_lexical_cast__::_1_::dtor$0 @ 0x1802C02D7 (_boost--throw_exception_boost--bad_lexical_cast__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast___::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast____::_1_::dtor$1 @ 0x1802C18D6 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C18D6.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast___::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast____::_1_::dtor$1_0 @ 0x1802C19B6 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1802C19B6.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1802C58F8 (--_D-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@excep.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5BF0 (--_E-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@_ea_1802C5BF0.c)
 *     ??_G?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1802C5E00 (--_G-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CF968 (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector<boost::bad_lexical_cast>(
        boost::exception_detail::error_info_injector<boost::bad_lexical_cast> *this)
{
  this->boost::bad_lexical_cast::bad_cast::exception::__vftable = (boost::exception_detail::error_info_injector<boost::bad_lexical_cast>_vtbl *)boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  this->boost::exception::__vftable = (boost::exception_vtbl *)boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(&this->data_);
  this->boost::bad_lexical_cast::bad_cast::exception::__vftable = (boost::exception_detail::error_info_injector<boost::bad_lexical_cast>_vtbl *)boost::bad_lexical_cast::`vftable';
  bad_cast::~bad_cast(this);
}
