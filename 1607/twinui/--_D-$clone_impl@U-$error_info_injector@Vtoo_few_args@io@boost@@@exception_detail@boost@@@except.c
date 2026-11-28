/*
 * XREFs of ??_D?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAAXXZ @ 0x1803C3DD0
 * Callers:
 *     ??_G?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1803C4390 (--_G-$clone_impl@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@except.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1803C1694 (--1-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

void **__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vbase destructor'(
        exception *a1)
{
  __int64 v2; // rdx
  void **result; // rax

  *(_QWORD *)a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::io::too_few_args'};
  *((_QWORD *)a1 + 5) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 + 10) + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>>::`vftable';
  v2 = *(int *)(*((_QWORD *)a1 + 10) + 4LL);
  *(_DWORD *)((char *)a1 + v2 + 76) = v2 - 16;
  boost::exception_detail::error_info_injector<boost::io::too_few_args>::~error_info_injector<boost::io::too_few_args>(a1);
  result = &boost::exception_detail::clone_base::`vftable';
  *((_QWORD *)a1 + 12) = &boost::exception_detail::clone_base::`vftable';
  return result;
}
