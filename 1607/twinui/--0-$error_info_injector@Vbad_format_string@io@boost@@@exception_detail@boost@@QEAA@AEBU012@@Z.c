/*
 * XREFs of ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF5C4
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1803BE9D0 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1803BEABC (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1803BEABC.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1803BEBA8 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1803BEBA8.c)
 * Callees:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1803C0304 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1803C05F8 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(
        __int64 a1,
        const struct boost::io::bad_format_string *a2)
{
  const struct exception *v4; // rdx

  boost::io::bad_format_string::bad_format_string((boost::io::bad_format_string *)a1, a2);
  v4 = 0LL;
  if ( a2 )
    v4 = (const struct boost::io::bad_format_string *)((char *)a2 + 40);
  boost::exception::exception((boost::exception *)(a1 + 40), v4);
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::exception'};
  return a1;
}
