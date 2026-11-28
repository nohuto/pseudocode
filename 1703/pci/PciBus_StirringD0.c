/*
 * XREFs of PciBus_StirringD0 @ 0x1C0011E80
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C0011478 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0018494 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && *(_QWORD *)(v2 + 672) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x100u);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 720));
  return 12LL;
}
