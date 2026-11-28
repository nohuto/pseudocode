/*
 * XREFs of ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1DC8
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1800E1288 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_format_string@io@boost@@@12@@Z @ 0x1800E1368 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1800E1368.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1800E1448 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_deta_ea_1800E1448.c)
 * Callees:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1800E2BC8 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1800E2EF0 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::io::bad_format_string>::error_info_injector<boost::io::bad_format_string>(
        __int64 a1,
        const struct boost::io::bad_format_string *a2)
{
  boost::io::bad_format_string::bad_format_string((boost::io::bad_format_string *)a1, a2);
  boost::exception::exception(
    (boost::exception *)(a1 + 40),
    (const struct exception *)(((unsigned __int64)a2 + 40) & -(__int64)(a2 != 0LL)));
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::exception'};
  return a1;
}
