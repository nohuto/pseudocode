/*
 * XREFs of IPSecUpdateInboundSaV4 @ 0x1C020FD28
 * Callers:
 *     IPSecUpdateInboundSa @ 0x1C0208740 (IPSecUpdateInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0179D38 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C020B598 (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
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
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 968) = *(_OWORD *)(a2 + 40);
    v5 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1000) = 0;
    *(_OWORD *)(a1 + 984) = v5;
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecUpdateInboundSaV4");
  return v4;
}
