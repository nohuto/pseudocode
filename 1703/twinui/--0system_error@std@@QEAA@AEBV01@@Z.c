/*
 * XREFs of ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18026FAA0
 * Callers:
 *     ??0failure@ios_base@std@@QEAA@AEBV012@@Z @ 0x18026F94C (--0failure@ios_base@std@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::system_error::system_error(std::system_error *this, const std::system_error *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::system_error_vtbl *)std::range_error::`vftable';
  this->_Mycode = __that->_Mycode;
}
