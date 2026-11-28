/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x180127754
 * Callers:
 *     ??0range_error@std@@QEAA@AEBV01@@Z @ 0x180266068 (--0range_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x1802661E0 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800197FC (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(
        std::runtime_error *this,
        const struct std::runtime_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
