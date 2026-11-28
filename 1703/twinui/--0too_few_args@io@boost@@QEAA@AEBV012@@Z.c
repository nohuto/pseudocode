/*
 * XREFs of ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E58
 * Callers:
 *     ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x1802BDAEC (--$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_few_args@io.c)
 *     ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C2170 (--0-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::too_few_args::too_few_args(
        boost::io::too_few_args *this,
        const boost::io::too_few_args *__that)
{
  exception::exception(this, __that);
  this->__vftable = (boost::io::too_few_args_vtbl *)boost::io::too_few_args::`vftable';
  this->cur_ = __that->cur_;
  this->expected_ = __that->expected_;
}
