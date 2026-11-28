/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C0065FA8
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     ShimIpDiscardV6 @ 0x1C00A0074 (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1C0143E84 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C014AB88 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C007BA60 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0148820 (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // r10
  __int64 result; // rax
  _DWORD v11[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  if ( a4 )
    v6 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v11[1] = 0;
  v12 = a6;
  v11[0] = 2;
  result = IndicateDropAudit(a1, a2, a3, (unsigned int)v11, v6);
  if ( (a5 & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v11);
  return result;
}
