/*
 * XREFs of IPSecUpdateLifeTimeSa @ 0x1C020878C
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02013EC (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C0201520 (IPSecSignalPacketCompleteOutbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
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
