/*
 * XREFs of WaitForAndDeleteTimer @ 0x1400681D8
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140014DDC (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015F18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
