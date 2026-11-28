/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800161EC
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18001517C (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x180015204 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x1800EBAD0 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800EBBB0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x180121A38 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
