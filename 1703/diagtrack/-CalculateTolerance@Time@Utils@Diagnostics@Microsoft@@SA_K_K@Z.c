/*
 * XREFs of ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1801430F4
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085020 (-Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18015DBB8 (-GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Time::CalculateTolerance(unsigned __int64 a1)
{
  if ( a1 <= 0x5DC )
    return 50LL;
  if ( a1 > 0x1B7740 )
    return 60000LL;
  return 50 * (a1 / 0x5DC);
}
