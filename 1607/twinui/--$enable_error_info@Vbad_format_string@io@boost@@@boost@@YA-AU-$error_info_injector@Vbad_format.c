/*
 * XREFs of ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1803BA4D4
 * Callers:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1803BD140 (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 * Callees:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1803C0304 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall boost::enable_error_info<boost::io::bad_format_string>(
        __int64 a1,
        const struct boost::io::bad_format_string *a2)
{
  boost::io::bad_format_string::bad_format_string((boost::io::bad_format_string *)a1, a2);
  *(_QWORD *)(a1 + 40) = &ObjectWithClassName::`vftable';
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::io::bad_format_string'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::bad_format_string>::`vftable'{for `boost::exception'};
  return a1;
}
