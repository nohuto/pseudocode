/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0052AE0
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001ADD8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0022754 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     IppReceiveHeadersHelper @ 0x1C003D5D0 (IppReceiveHeadersHelper.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00555BC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 *     ShimIpPacketOutV4 @ 0x1C006B9D0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C006E444 (ShimIpPacketOutV6.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B398C (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B41D8 (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C00BBE58 (WFPDatagramDataShimV4.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BC358 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0132010 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV6 @ 0x1C0133548 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C0135230 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C0135490 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0138D54 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C0053160 (DetermineDiscardLayerId.c)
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
