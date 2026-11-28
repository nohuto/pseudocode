/*
 * XREFs of ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1803C0304
 * Callers:
 *     ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1803BA4D4 (--$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA-AU-$error_info_injector@Vbad_format.c)
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF5C4 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x1803C064C (--0format_error@io@boost@@QEAA@AEBV012@@Z.c)
 */

boost::io::bad_format_string *__fastcall boost::io::bad_format_string::bad_format_string(
        boost::io::bad_format_string *this,
        const struct boost::io::bad_format_string *a2)
{
  boost::io::format_error::format_error(this, a2);
  *(_QWORD *)this = &boost::io::bad_format_string::`vftable';
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}
