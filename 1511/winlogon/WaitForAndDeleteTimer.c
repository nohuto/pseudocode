/*
 * XREFs of WaitForAndDeleteTimer @ 0x140003ED8
 * Callers:
 *     NotifyUnloadConfiguration @ 0x140003D10 (NotifyUnloadConfiguration.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140013910 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x1400149F8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015AB8 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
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
