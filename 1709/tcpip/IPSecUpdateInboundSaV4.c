/*
 * XREFs of IPSecUpdateInboundSaV4 @ 0x1C02381F4
 * Callers:
 *     IPSecUpdateInboundSa @ 0x1C022AE70 (IPSecUpdateInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018D7B4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C0232AE4 (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1040) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1056) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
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
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateInboundSaV4");
  return v4;
}
