/*
 * XREFs of InitOnceExecuteOnce @ 0x180053D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return RtlRunOnceExecuteOnce(InitOnce, (PRTL_RUN_ONCE_INIT_FN)InitFn, Parameter, Context) >= 0;
}
