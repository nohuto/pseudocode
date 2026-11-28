/*
 * XREFs of ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18000E44C
 * Callers:
 *     ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x18000D6F8 (--0bad_function_call@std@@QEAA@AEBV01@@Z.c)
 *     ??0length_error@std@@QEAA@AEBV01@@Z @ 0x18000D748 (--0length_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0regex_error@std@@QEAA@AEBV01@@Z @ 0x18000D7A8 (--0regex_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x180108760 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x180108808 (--0invalid_operation@pplx@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x18011AA94 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const struct exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}
