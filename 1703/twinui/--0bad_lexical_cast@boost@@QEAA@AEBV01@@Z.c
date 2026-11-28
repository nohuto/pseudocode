/*
 * XREFs of ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x1802C2AB4
 * Callers:
 *     ??$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA?AU?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@0@AEBVbad_lexical_cast@0@@Z @ 0x1802BDA9C (--$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA-AU-$error_info_injector@Vbad_lexical_ca.c)
 *     ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C20FC (--0-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::bad_lexical_cast::bad_lexical_cast(
        boost::bad_lexical_cast *this,
        const boost::bad_lexical_cast *__that)
{
  bad_cast::bad_cast(this, __that);
  this->__vftable = (boost::bad_lexical_cast_vtbl *)boost::bad_lexical_cast::`vftable';
  this->source = __that->source;
  this->target = __that->target;
}
