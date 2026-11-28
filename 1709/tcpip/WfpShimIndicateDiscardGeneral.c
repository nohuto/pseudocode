/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0066F80
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV4 @ 0x1C0043E30 (ShimIpPacketOutV4.c)
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 *     ShimIpPacketInV4 @ 0x1C0048A0C (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0063894 (ShimIpPacketOutV6.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00AB1D0 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C013FC9C (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0140748 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0141CF8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0142218 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C01441E0 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C014444C (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C0144D28 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014A680 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C006703C (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C006724C (DetermineDiscardLayerId.c)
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
  DetermineDiscardLayerId(a1, &a5);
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
