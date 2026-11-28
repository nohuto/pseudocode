/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x1C004FF28
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x1C004EB40 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C00528AC (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C0052908 (ExpressRootPortDisconnectInterrupt.c)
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
