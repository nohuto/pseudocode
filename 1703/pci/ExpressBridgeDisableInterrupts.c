/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C0014D44
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0010C9C (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C004CAB0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C004DF0C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0007404 (ExpressRootPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
}
