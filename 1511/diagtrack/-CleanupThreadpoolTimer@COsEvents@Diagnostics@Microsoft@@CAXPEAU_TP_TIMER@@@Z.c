/*
 * XREFs of ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180006DA8
 * Callers:
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006E28 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
