/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1C001E47C
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0141124 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0141BBC (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0142064 (WfpNlShimInspectvSwitchForwardDatagram.c)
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
