/*
 * XREFs of InitOnceExecuteOnce @ 0x18014BE52
 * Callers:
 *     sub_1805505DC @ 0x1805505DC (sub_1805505DC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return __imp_InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
