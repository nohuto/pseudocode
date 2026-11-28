/*
 * XREFs of ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2E98
 * Callers:
 *     ??$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@0@AEBVtoo_many_args@io@0@@Z @ 0x1802BDB3C (--$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_many_args@.c)
 *     ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1802C21E4 (--0-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::too_many_args::too_many_args(
        boost::io::too_many_args *this,
        const boost::io::too_many_args *__that)
{
  exception::exception(this, __that);
  this->__vftable = (boost::io::too_many_args_vtbl *)boost::io::too_many_args::`vftable';
  this->cur_ = __that->cur_;
  this->expected_ = __that->expected_;
}
