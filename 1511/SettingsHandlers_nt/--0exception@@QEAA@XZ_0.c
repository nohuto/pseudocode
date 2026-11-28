/*
 * XREFs of ??0exception@@QEAA@XZ_0 @ 0x18000E428
 * Callers:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18000D720 (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     ??$register_callback@V_lambda_bd362193b244db5d2bf684fcf53e6607_@@@cancellation_token@pplx@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_bd362193b244db5d2bf684fcf53e6607_@@@Z @ 0x180107FB8 (--$register_callback@V_lambda_bd362193b244db5d2bf684fcf53e6607_@@@cancellation_token@pplx@@QEBA-.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180108864 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this)
{
  return __imp_??0exception@@QEAA@XZ(this);
}
