/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1C01460B4
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014A680 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C014AB88 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4097 )
    return (2 * (*(_BYTE *)(a1 + 28) & 1)) | 1u;
  else
    return 0LL;
}
