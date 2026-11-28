/*
 * XREFs of CreateThreadpoolWork @ 0x18014C39A
 * Callers:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PTP_WORK __stdcall CreateThreadpoolWork(PTP_WORK_CALLBACK pfnwk, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return __imp_CreateThreadpoolWork(pfnwk, pv, pcbe);
}
