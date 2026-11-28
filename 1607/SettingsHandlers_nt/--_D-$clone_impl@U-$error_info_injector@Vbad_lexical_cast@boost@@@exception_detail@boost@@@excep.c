/*
 * XREFs of ??_D?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x180269B30
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026A6C0 (--_E-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@_ea_18026A6C0.c)
 * Callees:
 *     ??1?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ @ 0x180267634 (--1-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

void **__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vbase destructor'(
        bad_cast *a1)
{
  __int64 v2; // rdx
  void **result; // rax

  *(_QWORD *)a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable'{for `boost::bad_lexical_cast'};
  *((_QWORD *)a1 + 5) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 + 10) + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>>::`vftable';
  v2 = *(int *)(*((_QWORD *)a1 + 10) + 4LL);
  *(_DWORD *)((char *)a1 + v2 + 76) = v2 - 16;
  boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector<boost::bad_lexical_cast>(a1);
  result = &boost::exception_detail::clone_base::`vftable';
  *((_QWORD *)a1 + 12) = &boost::exception_detail::clone_base::`vftable';
  return result;
}
