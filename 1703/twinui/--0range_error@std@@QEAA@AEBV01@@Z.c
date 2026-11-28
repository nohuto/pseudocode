/*
 * XREFs of ??0range_error@std@@QEAA@AEBV01@@Z @ 0x1802C2D68
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::range_error::range_error(std::range_error *this, const std::range_error *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::range_error_vtbl *)std::range_error::`vftable';
}
