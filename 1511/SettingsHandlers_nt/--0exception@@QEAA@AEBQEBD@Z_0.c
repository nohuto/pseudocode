/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18000E434
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18000D770 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x18000D7E4 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x18011AABC (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18022B0E8 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
