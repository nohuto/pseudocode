/*
 * XREFs of ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x1800EF338
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800EEA32 (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

void __fastcall std::bad_function_call::bad_function_call(
        std::bad_function_call *this,
        const std::bad_function_call *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::bad_function_call_vtbl *)std::bad_function_call::`vftable';
}
