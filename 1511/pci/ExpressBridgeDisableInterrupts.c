/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C00132A8
 * Callers:
 *     PciBus_Remove @ 0x1C000E690 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C000EBE0 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C0048FF0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C004A388 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C00020C8 (ExpressRootPortDisableInterrupts.c)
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
