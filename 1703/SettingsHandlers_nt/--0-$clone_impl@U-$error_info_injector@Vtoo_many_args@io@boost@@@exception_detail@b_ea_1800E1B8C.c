/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1800E1B8C
 * Callers:
 *     ?rethrow@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAXXZ @ 0x1800F12EC (-rethrow@-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_de_ea_1800F12EC.c)
 * Callees:
 *     ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1F24 (--0-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>(
        _QWORD *a1,
        __int64 a2,
        int a3)
{
  if ( a3 )
  {
    a1[10] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
    a1[12] = &boost::exception_detail::clone_base::`vftable';
  }
  boost::exception_detail::error_info_injector<boost::io::too_many_args>::error_info_injector<boost::io::too_many_args>(a1);
  *a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::io::too_many_args'};
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(a1[10] + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(a1[10] + 4LL) + 76) = 0;
  return a1;
}
