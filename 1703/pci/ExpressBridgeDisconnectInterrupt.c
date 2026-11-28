/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x1C004DE78
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x1C004CAB0 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressRootPortDisconnectInterrupt @ 0x1C0050838 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeDisconnectInterrupt(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return ExpressRootPortDisconnectInterrupt();
  if ( (_DWORD)result == 6 )
    return ExpressDownstreamSwitchPortDisconnectInterrupt();
  return result;
}
