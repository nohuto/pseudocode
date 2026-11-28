/*
 * XREFs of WaitForAndDeleteTimer @ 0x14000EFCC
 * Callers:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000B8C8 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14000BE3C (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14000EDF0 (NotifyUnloadConfiguration.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001E728 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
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
