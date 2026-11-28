/*
 * XREFs of ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1800E3CF8
 * Callers:
 *     _boost::throw_exception_boost::bad_lexical_cast__::_1_::dtor$0 @ 0x1800DFD8F (_boost--throw_exception_boost--bad_lexical_cast__--_1_--dtor$0.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast___::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast____::_1_::dtor$1 @ 0x1800E15C6 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E15C6.c)
 *     _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast___::clone_impl_boost::exception_detail::error_info_injector_boost::bad_lexical_cast____::_1_::dtor$1_0 @ 0x1800E16A6 (_boost--exception_detail--clone_impl_boost--exception_detail--error_info_injector_b_ea_1800E16A6.c)
 *     ??_D?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1800E56EC (--_D-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@excep.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5AA0 (--_E-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@_ea_1800E5AA0.c)
 *     ??_G?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5C80 (--_G-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?release@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1800F0B1C (-release@-$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@A.c)
 */

void __fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector<boost::bad_lexical_cast>(
        bad_cast *a1)
{
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  *((_QWORD *)a1 + 5) = &boost::exception::`vftable';
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release((char *)a1 + 48);
  *(_QWORD *)a1 = &boost::bad_lexical_cast::`vftable';
  bad_cast::~bad_cast(a1);
}
