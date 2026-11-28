/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800197E4
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x180018ABC (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0out_of_range@std@@QEAA@PEBD@Z @ 0x180018B1C (--0out_of_range@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x180018B90 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180127724 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18012777C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x180265F5C (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
