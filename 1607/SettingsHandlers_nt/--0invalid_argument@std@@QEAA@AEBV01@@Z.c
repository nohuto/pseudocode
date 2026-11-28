/*
 * XREFs of ??0invalid_argument@std@@QEAA@AEBV01@@Z @ 0x180127680
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801276FC (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(
        std::invalid_argument *this,
        const struct std::invalid_argument *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
