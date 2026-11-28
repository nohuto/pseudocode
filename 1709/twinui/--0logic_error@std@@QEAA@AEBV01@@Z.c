/*
 * XREFs of ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1800EF380
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800EEA32 (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

void __fastcall std::logic_error::logic_error(std::out_of_range *this, const std::out_of_range *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::out_of_range_vtbl *)std::length_error::`vftable';
}
