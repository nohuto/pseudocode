/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C005F494
 * Callers:
 *     ShimIpDiscardV6 @ 0x1C0002144 (ShimIpDiscardV6.c)
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 *     WfpInTransportShimV6Discard @ 0x1C00594DC (WfpInTransportShimV6Discard.c)
 *     ShimIpForwardDiscard @ 0x1C013BB10 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0140E34 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C005D430 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C013EC54 (IndicateVetoAudit.c)
 */

void __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // r10
  _DWORD v10[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  if ( a4 )
    v6 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v10[1] = 0;
  v11 = a6;
  v10[0] = 2;
  IndicateDropAudit(a1, a2, a3, (__int64)v10, v6);
  if ( (a5 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a2, a3, v10);
}
