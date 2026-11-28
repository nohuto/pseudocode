/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0059ED0
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0006EBC (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppReceiveHeadersHelper @ 0x1C0020130 (IppReceiveHeadersHelper.c)
 *     ShimIpPacketInV4 @ 0x1C0020634 (ShimIpPacketInV4.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpIndicateSendControl @ 0x1C00599A0 (WfpIndicateSendControl.c)
 *     ShimIpPacketOutV4 @ 0x1C006EEF4 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0073E18 (ShimIpPacketOutV6.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD838 (WfpInspectReceiveControlShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00BE7E4 (WFPDatagramDataShimV4.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV6 @ 0x1C013A184 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C013BE74 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C013C0E0 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0140980 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C0059D8C (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v7; // rbx
  unsigned __int16 v10; // r14
  _DWORD v12[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]

  v7 = a6;
  v12[1] = a5;
  v12[0] = 2;
  v10 = a1;
  v13 = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, (__int16 *)&a5);
  return ShimIndicateDiscard(
           v10,
           (unsigned __int16)a5,
           a2,
           a3,
           a4,
           (__int64)v12,
           *(_DWORD *)(v7 + 32),
           (__int64)&a6,
           0LL,
           0LL);
}
