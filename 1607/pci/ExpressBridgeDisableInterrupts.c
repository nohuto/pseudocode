/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C00134F8
 * Callers:
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C000F130 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C0049BF0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C004AFE4 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0002848 (ExpressRootPortDisableInterrupts.c)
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
