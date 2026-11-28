/*
 * XREFs of ??0length_error@std@@QEAA@PEBD@Z @ 0x1800DB128
 * Callers:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180109150 (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::length_error *__fastcall std::length_error::length_error(std::length_error *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::length_error::`vftable';
  return this;
}
