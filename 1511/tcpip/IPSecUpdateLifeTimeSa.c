/*
 * XREFs of IPSecUpdateLifeTimeSa @ 0x1C01F766C
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F02DC (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C01F0410 (IPSecSignalPacketCompleteOutbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecUpdateLifeTimeSa(unsigned int a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 376), a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 384));
  TickCount = WfpGetTickCount();
  return _InterlockedExchange64((volatile __int64 *)(v3 + 368), TickCount);
}
