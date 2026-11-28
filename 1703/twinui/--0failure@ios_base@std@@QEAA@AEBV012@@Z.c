/*
 * XREFs of ??0failure@ios_base@std@@QEAA@AEBV012@@Z @ 0x18026F94C
 * Callers:
 *     <none>
 * Callees:
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18026FAA0 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::ios_base::failure::failure(std::ios_base::failure *this, const std::ios_base::failure *__that)
{
  std::system_error::system_error(this, __that);
  this->__vftable = (std::ios_base::failure_vtbl *)std::range_error::`vftable';
}
