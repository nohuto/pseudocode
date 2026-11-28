/*
 * XREFs of ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1801AB1B4
 * Callers:
 *     ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x1801AB7AC (--0bad_function_call@std@@QEAA@AEBV01@@Z.c)
 *     ??0length_error@std@@QEAA@AEBV01@@Z @ 0x1801AB7FC (--0length_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801AB85C (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV01@@Z @ 0x1801AB884 (--0out_of_range@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const struct exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}
