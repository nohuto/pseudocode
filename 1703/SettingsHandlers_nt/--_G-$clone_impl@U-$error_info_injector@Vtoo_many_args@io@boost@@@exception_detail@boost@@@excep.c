/*
 * XREFs of ??_G?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@UEAAPEAXI@Z @ 0x1800E5BA0
 * Callers:
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$4PPPPPPPM@GA@EAAPEAXI@Z @ 0x180041520 (--_E-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@excep.c)
 *     ??_E?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@WCI@EAAPEAXI@Z @ 0x180041530 (--_E-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@_ea_180041530.c)
 * Callees:
 *     ??1?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ @ 0x1800E3D6C (--1-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@UEAA@XZ.c)
 */

exception *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`scalar deleting destructor'(
        exception *a1,
        char a2)
{
  __int64 v4; // r8

  *(_QWORD *)a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::io::too_many_args'};
  *((_QWORD *)a1 + 5) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 + 10) + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vftable';
  v4 = *(int *)(*((_QWORD *)a1 + 10) + 4LL);
  *(_DWORD *)((char *)a1 + v4 + 76) = v4 - 16;
  boost::exception_detail::error_info_injector<boost::io::too_many_args>::~error_info_injector<boost::io::too_many_args>(a1);
  *((_QWORD *)a1 + 12) = &boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
