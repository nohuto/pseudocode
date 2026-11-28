/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x18024E7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::runtime_error::runtime_error(std::runtime_error *this, const std::runtime_error *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::runtime_error_vtbl *)std::runtime_error::`vftable';
}
