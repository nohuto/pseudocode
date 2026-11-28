/*
 * XREFs of IPSecUpdateOutboundSaV4 @ 0x1C02382B8
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C022AEC0 (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C0232BEC (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C02332D8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1040) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1056) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
    if ( !v4 )
      return v4;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1040) = *(_OWORD *)(a2 + 40);
    v5 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1072) = 0;
    *(_OWORD *)(a1 + 1056) = v5;
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateOutboundSaV4");
  return v4;
}
