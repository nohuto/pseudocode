/*
 * XREFs of ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2A30
 * Callers:
 *     ??$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA?AU?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@0@AEBVbad_format_string@io@0@@Z @ 0x1802BDA4C (--$enable_error_info@Vbad_format_string@io@boost@@@boost@@YA-AU-$error_info_injector@Vbad_format.c)
 *     ??0?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2088 (--0-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::bad_format_string::bad_format_string(
        boost::io::bad_format_string *this,
        const boost::io::bad_format_string *__that)
{
  exception::exception(this, __that);
  this->__vftable = (boost::io::bad_format_string_vtbl *)boost::io::bad_format_string::`vftable';
  this->pos_ = __that->pos_;
  this->next_ = __that->next_;
}
