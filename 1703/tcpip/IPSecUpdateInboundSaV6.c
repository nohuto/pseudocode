/*
 * XREFs of IPSecUpdateInboundSaV6 @ 0x1C02248D8
 * Callers:
 *     IPSecUpdateInboundSa @ 0x1C021C8F8 (IPSecUpdateInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C017FB20 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C021F8AC (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 968) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 984) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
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
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateInboundSaV6");
  return v4;
}
