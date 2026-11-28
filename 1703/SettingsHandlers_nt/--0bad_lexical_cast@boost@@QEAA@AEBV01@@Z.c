/*
 * XREFs of ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x1800E2C4C
 * Callers:
 *     ??$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA?AU?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@0@AEBVbad_lexical_cast@0@@Z @ 0x1800DD1DC (--$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA-AU-$error_info_injector@Vbad_lexical_ca.c)
 *     ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1E3C (--0-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     <none>
 */

boost::bad_lexical_cast *__fastcall boost::bad_lexical_cast::bad_lexical_cast(
        boost::bad_lexical_cast *this,
        const struct boost::bad_lexical_cast *a2)
{
  bad_cast::bad_cast(this, a2);
  *(_QWORD *)this = &boost::bad_lexical_cast::`vftable';
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}
