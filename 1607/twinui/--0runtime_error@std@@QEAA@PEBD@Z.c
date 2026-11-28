/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180373C34
 * Callers:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x1803739D0 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x1803C0724 (--0range_error@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(std::runtime_error *this, const char *a2)
{
  const char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  exception::exception(this, &v4);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
