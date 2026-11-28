/*
 * XREFs of ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18008A774
 * Callers:
 *     ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x1800899B8 (--0bad_function_call@std@@QEAA@AEBV01@@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV01@@Z @ 0x180089A08 (--0out_of_range@std@@QEAA@AEBV01@@Z.c)
 *     ??0regex_error@std@@QEAA@AEBV01@@Z @ 0x180089A68 (--0regex_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x1800DB098 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x180109128 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const struct exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}
