/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18008A75C
 * Callers:
 *     ??0out_of_range@std@@QEAA@PEBD@Z @ 0x180089A30 (--0out_of_range@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x180089AA4 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180109150 (--0logic_error@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
