/*
 * XREFs of IPSecUpdateOutboundSaV6 @ 0x1C0210068
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C02087B8 (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C020B660 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C020BB04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 968) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 984) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
    if ( !v4 )
      return v4;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 4;
    *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 968) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 984) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecUpdateOutboundSaV6");
  return v4;
}
