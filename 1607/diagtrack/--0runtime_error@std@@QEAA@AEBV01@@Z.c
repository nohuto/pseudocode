/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x18007FF20
 * Callers:
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18007FEE4 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x18007E5DC (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(
        std::runtime_error *this,
        const struct std::runtime_error *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
