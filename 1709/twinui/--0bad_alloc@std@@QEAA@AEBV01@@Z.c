/*
 * XREFs of ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x1802994D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this, const std::bad_alloc *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::bad_alloc_vtbl *)std::bad_alloc::`vftable';
}
