/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x180373C0C
 * Callers:
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x180373C68 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0range_error@std@@QEAA@AEBV01@@Z @ 0x1803C06FC (--0range_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(
        std::runtime_error *this,
        const struct std::runtime_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
