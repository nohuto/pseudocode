/*
 * XREFs of ??0length_error@std@@QEAA@AEBV01@@Z @ 0x1800DB100
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x180109128 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 */

std::length_error *__fastcall std::length_error::length_error(
        std::length_error *this,
        const struct std::length_error *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::length_error::`vftable';
  return this;
}
