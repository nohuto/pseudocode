/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C01349B8
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     ShimIpForwardDiscard @ 0x1C0134ED4 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0138D54 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0139C94 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C000CD10 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0137C84 (IndicateVetoAudit.c)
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
  unsigned int v11[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  if ( a4 )
    v6 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v11[1] = 0;
  v12 = a6;
  v11[0] = 2;
  result = IndicateDropAudit(a1, a2, a3, v11, v6);
  if ( (a5 & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v11);
  return result;
}
