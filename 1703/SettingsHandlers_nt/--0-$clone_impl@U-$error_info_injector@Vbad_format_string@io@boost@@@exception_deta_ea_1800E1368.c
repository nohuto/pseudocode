/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1800E1368
 * Callers:
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@20@@Z @ 0x1800DD11C (--$enable_current_exception@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detai.c)
 * Callees:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1DC8 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1800EE3D0 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  const struct exception *v5; // r8

  a1[10] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
  a1[12] = &boost::exception_detail::clone_base::`vftable';
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(a1);
  *a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::io::bad_format_string'};
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(a1[10] + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable';
  v4 = *(int *)(a1[10] + 4LL);
  v5 = (const struct exception *)(unsigned int)(v4 - 16);
  *(_DWORD *)((char *)a1 + v4 + 76) = (_DWORD)v5;
  boost::exception_detail::copy_boost_exception(
    (boost::exception_detail *)(a1 + 5),
    (struct exception *)((a2 + 40) & -(__int64)(a2 != 0)),
    v5);
  return a1;
}
