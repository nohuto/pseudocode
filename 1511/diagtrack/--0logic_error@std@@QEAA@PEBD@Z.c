/*
 * XREFs of ??0logic_error@std@@QEAA@PEBD@Z @ 0x180109150
 * Callers:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180081788 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x1800DB128 (--0length_error@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18008A75C (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, char *a2)
{
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::length_error::`vftable';
  return this;
}
