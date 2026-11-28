/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001680C
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C001201C (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C004EB40 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C004FFAC (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0006324 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001A20C (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
