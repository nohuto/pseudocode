/*
 * XREFs of SetThreadpoolWait @ 0x18014BCFA
 * Callers:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 *     sub_18055D670 @ 0x18055D670 (sub_18055D670.c)
 *     sub_18055D700 @ 0x18055D700 (sub_18055D700.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SetThreadpoolWait(PTP_WAIT pwa, HANDLE h, PFILETIME pftTimeout)
{
  __imp_SetThreadpoolWait(pwa, h, pftTimeout);
}
