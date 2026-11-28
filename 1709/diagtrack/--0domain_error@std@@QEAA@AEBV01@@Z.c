/*
 * XREFs of ??0domain_error@std@@QEAA@AEBV01@@Z @ 0x1800573C8
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x18002B000 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::domain_error *__fastcall std::domain_error::domain_error(
        std::domain_error *this,
        const struct std::domain_error *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
