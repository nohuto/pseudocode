/*
 * XREFs of ??0out_of_range@std@@QEAA@AEBV01@@Z @ 0x180089A08
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18008A774 (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

std::out_of_range *__fastcall std::out_of_range::out_of_range(
        std::out_of_range *this,
        const struct std::out_of_range *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::regex_error::`vftable';
  return this;
}
