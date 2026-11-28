/*
 * XREFs of ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1803BEABC
 * Callers:
 *     ??$enable_current_exception@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@20@@Z @ 0x1803BA444 (--$enable_current_exception@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detai.c)
 * Callees:
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF5C4 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1803D1994 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
        _QWORD *a1,
        __int64 a2)
{
  struct exception *v4; // rdi
  const struct exception *v5; // r8
  __int64 v6; // rcx

  v4 = 0LL;
  a1[10] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::`vbtable';
  a1[12] = &boost::exception_detail::clone_base::`vftable';
  boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(a1);
  *a1 = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::io::bad_format_string'};
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable'{for `boost::exception'};
  *(_QWORD *)((char *)a1 + *(int *)(a1[10] + 4LL) + 80) = &boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::`vftable';
  v6 = *(int *)(a1[10] + 4LL);
  *(_DWORD *)((char *)a1 + v6 + 76) = v6 - 16;
  if ( a2 )
    v4 = (struct exception *)(a2 + 40);
  boost::exception_detail::copy_boost_exception((boost::exception_detail *)(a1 + 5), v4, v5);
  return a1;
}
