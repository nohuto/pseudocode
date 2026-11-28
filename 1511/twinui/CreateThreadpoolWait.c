/*
 * XREFs of CreateThreadpoolWait @ 0x18014BCEE
 * Callers:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PTP_WAIT __stdcall CreateThreadpoolWait(PTP_WAIT_CALLBACK pfnwa, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return __imp_CreateThreadpoolWait(pfnwa, pv, pcbe);
}
