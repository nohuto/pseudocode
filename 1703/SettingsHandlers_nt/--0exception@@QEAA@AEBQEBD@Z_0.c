/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18001B9E2
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18001ADDC (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x18001AE40 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x1800E2F64 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x1800E308C (--0range_error@std@@QEAA@PEBD@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800E30E8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18010F77C (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
